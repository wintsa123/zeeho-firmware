// 功能：实现 X509_VERIFY_PARAM_inherit：检查条件或比较数据并返回判断结果；调用 X509_VERIFY_PARAM_set1_policies、sk_pop_free、sk_deep_copy、X509_VERIFY_PARAM_set1_email、X509_VERIFY_PARAM_set1_ip，操作全局量 LAB_001e91ea、LAB_001e909c，根据条件分支处理，返回处理结果。
// 名称：X509_VERIFY_PARAM_inherit
// 地址：0x1e9050
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_inherit(X509_VERIFY_PARAM *to,X509_VERIFY_PARAM *from)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  time_t tVar5;
  stack_st_ASN1_OBJECT *policies;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;

  if (from == (X509_VERIFY_PARAM *)0x0) {
    return 1;
  }
  piVar6 = (int *)from[1].name;
  uVar7 = to->inh_flags | from->inh_flags;
  if ((int)(uVar7 << 0x1b) < 0) {
    to->inh_flags = 0;
  }
  if ((int)(uVar7 << 0x1c) < 0) {
    return 1;
  }
  iVar11 = from->purpose;
  iVar4 = from->trust;
  iVar10 = from->depth;
  if ((uVar7 & 1) != 0) {
    uVar8 = to->flags;
    if ((uVar7 & 2) == 0) {
      if (iVar11 != 0) {
        to->purpose = iVar11;
      }
      if (iVar4 != 0) {
        to->trust = iVar4;
      }
      if (iVar10 == -1) {
        bVar2 = true;
      }
      else {
        bVar2 = true;
        to->depth = iVar10;
      }
      goto LAB_001e91ea;
    }
    bVar2 = true;
    to->purpose = iVar11;
    to->trust = iVar4;
LAB_001e909c:
    bVar1 = true;
    to->depth = iVar10;
LAB_001e90a4:
    tVar5 = from->check_time;
    uVar8 = uVar8 & 0xfffffffd;
    to->flags = uVar8;
    to->check_time = tVar5;
    if ((uVar7 & 4) != 0) {
      uVar8 = 0;
      to->flags = 0;
    }
    policies = from->policies;
    to->flags = uVar8 | from->flags;
    if (!bVar1) goto LAB_001e90c4;
    iVar4 = X509_VERIFY_PARAM_set1_policies(to,policies);
    if (iVar4 == 0) {
      return 0;
    }
LAB_001e9158:
    piVar9 = (int *)to[1].name;
    if ((_STACK *)*piVar9 != (_STACK *)0x0) {
      sk_pop_free((_STACK *)*piVar9,(func *)&DAT_001e8b6d);
      piVar9 = (int *)to[1].name;
      *piVar9 = 0;
    }
    iVar4 = *piVar6;
    if (iVar4 != 0) {
LAB_001e9178:
      iVar4 = sk_deep_copy(iVar4,&DAT_001e8b71,&DAT_001e8b6d);
      *piVar9 = iVar4;
      if (*(int *)to[1].name == 0) {
        return 0;
      }
      *(int *)((int)to[1].name + 4) = piVar6[1];
    }
    if (bVar1) {
      iVar4 = X509_VERIFY_PARAM_set1_email(to,piVar6[3],piVar6[4]);
      if (iVar4 == 0) {
        return 0;
      }
      goto LAB_001e9226;
    }
    piVar3 = (int *)from[1].name;
    goto LAB_001e91a2;
  }
  if ((uVar7 & 2) != 0) {
    to->purpose = iVar11;
    to->trust = iVar4;
    uVar8 = to->flags;
    bVar2 = false;
    goto LAB_001e909c;
  }
  uVar8 = to->flags;
  if ((iVar11 != 0) && (to->purpose == 0)) {
    to->purpose = iVar11;
  }
  if ((iVar4 == 0) || (to->trust != 0)) {
    if (iVar10 != -1) goto LAB_001e9140;
  }
  else {
    to->trust = iVar4;
    if (iVar10 == -1) {
      bVar2 = false;
      goto LAB_001e91ea;
    }
LAB_001e9140:
    if (to->depth == -1) {
      to->depth = iVar10;
    }
  }
  bVar2 = false;
LAB_001e91ea:
  bVar1 = false;
  if ((uVar8 & 2) == 0) goto LAB_001e90a4;
  if ((uVar7 & 4) == 0) {
    policies = from->policies;
    to->flags = uVar8 | from->flags;
  }
  else {
    policies = from->policies;
    to->flags = 0;
    to->flags = from->flags;
  }
LAB_001e90c4:
  piVar3 = piVar6;
  if (policies == (stack_st_ASN1_OBJECT *)0x0) {
    if (*piVar6 == 0) {
LAB_001e91a2:
      if (piVar3[3] != 0) {
        if (bVar2) {
LAB_001e91ac:
          iVar4 = X509_VERIFY_PARAM_set1_email(to,piVar6[3],piVar6[4]);
          if (iVar4 == 0) {
            return 0;
          }
          iVar4 = *(int *)(from[1].name + 0x14);
          goto joined_r0x001e92d4;
        }
LAB_001e924a:
        piVar9 = (int *)to[1].name;
LAB_001e90f8:
        if (piVar9[3] == 0) {
          iVar4 = X509_VERIFY_PARAM_set1_email(to,piVar6[3],piVar6[4]);
          if (iVar4 == 0) {
            return 0;
          }
          piVar3 = (int *)from[1].name;
        }
        iVar4 = piVar3[5];
        goto joined_r0x001e92b8;
      }
      if (piVar3[5] == 0) {
        return 1;
      }
      if (bVar2) goto LAB_001e9226;
      goto LAB_001e9106;
    }
    if (bVar2) goto LAB_001e9212;
LAB_001e90e2:
    piVar9 = (int *)to[1].name;
    if (*piVar9 == 0) {
      iVar4 = *piVar6;
      bVar2 = false;
      bVar1 = false;
      if (iVar4 != 0) goto LAB_001e9178;
      bVar2 = false;
      goto LAB_001e91a2;
    }
    if (piVar3[3] != 0) goto LAB_001e90f8;
    if (piVar3[5] == 0) {
      return 1;
    }
  }
  else {
    if (bVar2) {
      iVar4 = X509_VERIFY_PARAM_set1_policies(to,policies);
      if (iVar4 == 0) {
        return 0;
      }
      piVar3 = (int *)from[1].name;
      if (*piVar3 != 0) {
LAB_001e9212:
        bVar1 = false;
        goto LAB_001e9158;
      }
      if (piVar3[3] != 0) goto LAB_001e91ac;
      iVar4 = piVar3[5];
joined_r0x001e92d4:
      if (iVar4 == 0) {
        return 1;
      }
      goto LAB_001e9226;
    }
    if (to->policies == (stack_st_ASN1_OBJECT *)0x0) {
      iVar4 = X509_VERIFY_PARAM_set1_policies(to,policies);
      if (iVar4 == 0) {
        return 0;
      }
      piVar3 = (int *)from[1].name;
    }
    if (*piVar3 != 0) goto LAB_001e90e2;
    if (piVar3[3] != 0) goto LAB_001e924a;
    iVar4 = piVar3[5];
joined_r0x001e92b8:
    if (iVar4 == 0) {
      return 1;
    }
LAB_001e9106:
    piVar9 = (int *)to[1].name;
  }
  if (piVar9[5] != 0) {
    return 1;
  }
LAB_001e9226:
  iVar4 = X509_VERIFY_PARAM_set1_ip(to,piVar6[5],piVar6[6]);
  return (uint)(iVar4 != 0);
}
