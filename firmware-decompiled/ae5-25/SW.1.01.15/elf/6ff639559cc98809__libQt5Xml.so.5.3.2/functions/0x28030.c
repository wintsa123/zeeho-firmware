// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00024580、FUN_00022726，使用字符串 "tag mismatch"，并访问全局量 LAB_00028098，按多分支选择处理路径。
// 名称：FUN_00028030
// 地址：0x28030
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00028030(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  QString *pQVar3;
  QString *pQVar4;
  uint uVar5;
  int extraout_r2;
  undefined4 uVar6;
  code *pcVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  code *local_44;
  undefined4 uStack_40;
  code *local_3c;
  undefined4 uStack_38;
  code *local_34;
  undefined4 uStack_30;
  int local_2c;

  if ((int *)param_1[0x1d] == (int *)0x0) {
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    if (*(int *)(*(int *)param_1[0x1d] + 4) != 0) {
      FUN_0002a7e0(&local_34);
      iVar9 = local_2c;
      if (*(int *)(*(int *)param_1[0x1d] + 4) != 0) {
        puVar1 = (undefined4 *)FUN_0002a7c0();
        pcVar7 = (code *)*puVar1;
        iVar10 = puVar1[1];
        if ((pcVar7 == FUN_00025064 + 1) && (iVar10 == 0)) {
          FUN_0002a7e0(&local_34,param_1[0x1d]);
        }
        if (iVar10 << 0x1f < 0) {
          pcVar7 = *(code **)(pcVar7 + *(int *)((int)param_1 + (iVar10 >> 1)));
        }
        iVar10 = (*pcVar7)((int)param_1 + (iVar10 >> 1));
        if (iVar10 == 0) {
LAB_00028098:
          FUN_000245e0(param_1,0x28031,0,iVar9);
          return 0;
        }
      }
    }
  }
switchD_000281f0_default:
  switch(iVar9) {
  default:
switchD_000280ae_caseD_0:
LAB_00028130:
    if ((*(ushort *)(param_1 + 0x26) | 1) == 0xffff) {
      FUN_00024580(param_1,0x28031,0,iVar9);
      return 0;
    }
    iVar10 = FUN_00022726();
    if (iVar10 == 0) {
      iVar10 = 1;
    }
    else if ((short)param_1[0x26] == 0x3e) {
      iVar10 = 2;
    }
    else {
      iVar10 = FUN_00022632((short)param_1[0x26]);
      if (iVar10 == 0) {
        if (extraout_r2 == 0x2f) {
          iVar10 = 3;
        }
        else {
          iVar10 = 4;
        }
      }
      else {
        iVar10 = 0;
      }
    }
    iVar9 = *(int *)(&UNK_0002c3ec + (iVar9 * 5 + iVar10) * 4);
    switch(iVar9) {
    case 1:
      goto switchD_000281f0_caseD_1;
    case 2:
    case 7:
    case 0xb:
      iVar10 = FUN_00025064(param_1);
      if (iVar10 == 0) goto LAB_00028098;
      goto switchD_000281f0_default;
    case 3:
      if (param_1[0x1f] != 0) {
        pQVar3 = (QString *)FUN_0002aadc(param_1);
        if ((char)param_1[0x10] == '\0') {
          pQVar4 = (QString *)&local_34;
          local_3c = (code *)&QArrayData::shared_null;
          local_34 = (code *)&QArrayData::shared_null;
          iVar10 = (**(code **)(*(int *)param_1[0x1f] + 0x1c))
                             ((int *)param_1[0x1f],(QString *)&local_3c,pQVar4,pQVar3,param_1 + 0x11
                             );
          FUN_00021dbe(pQVar4);
          FUN_00021dbe((QString *)&local_3c);
          if (iVar10 == 0) {
            (**(code **)(*(int *)param_1[0x1f] + 0x34))(pQVar4);
            FUN_00023594(param_1,pQVar4);
            goto LAB_000282cc;
          }
        }
        else {
          pQVar4 = (QString *)&local_44;
          local_44 = (code *)&QArrayData::shared_null;
          local_3c = (code *)&QArrayData::shared_null;
          QXmlNamespaceSupport::processName
                    ((QXmlNamespaceSupport *)(param_1 + 0x16),pQVar3,false,pQVar4,
                     (QString *)&local_3c);
          iVar10 = (**(code **)(*(int *)param_1[0x1f] + 0x1c))
                             ((int *)param_1[0x1f],pQVar4,(QString *)&local_3c,pQVar3,param_1 + 0x11
                             );
          if (iVar10 == 0) {
            (**(code **)(*(int *)param_1[0x1f] + 0x34))(&local_34);
            FUN_00023594(param_1,&local_34);
            FUN_00021dbe(&local_34);
            FUN_00021dbe((QString *)&local_3c);
LAB_000282cc:
            FUN_00021dbe(pQVar4);
            return 0;
          }
          FUN_00021dbe((QString *)&local_3c);
          FUN_00021dbe(pQVar4);
        }
      }
      break;
    case 4:
      goto switchD_000281f0_caseD_4;
    case 5:
      break;
    case 6:
      *(undefined1 *)((int)param_1 + 0x61) = 0;
      iVar9 = FUN_00024cd0(param_1);
      if (iVar9 != 0) goto switchD_000280ae_caseD_6;
      local_3c = FUN_00028030 + 1;
      iVar9 = 6;
      uStack_38 = 0;
      goto LAB_00028098;
    case 8:
      if (*(int *)(*param_1 + 4) == 0) {
        FUN_00021b1a(&local_34,"tag mismatch");
        pQVar4 = (QString *)&local_3c;
        FUN_00021b64(pQVar4,local_34,uStack_30);
        FUN_00023594(param_1,pQVar4);
        goto LAB_000282cc;
      }
      iVar10 = FUN_000247b8(param_1);
      if (iVar10 == 0) {
        return 0;
      }
      break;
    case 9:
    case 10:
      iVar10 = FUN_0002724c(param_1);
      if (iVar10 != 0) goto switchD_000281f0_default;
      local_34 = FUN_00028030 + 1;
      uStack_30 = 0;
      goto LAB_00028098;
    case 0xc:
      FUN_00024ad0(param_1);
      return 1;
    default:
      goto switchD_000281f0_default;
    }
    FUN_00024ad0(param_1);
    goto LAB_00028130;
  case 1:
    goto switchD_000280ae_caseD_1;
  case 6:
    goto switchD_000280ae_caseD_6;
  case 9:
    iVar9 = FUN_00024270(param_1);
    if (iVar9 != 0) {
      iVar9 = 10;
      goto switchD_000280ae_caseD_0;
    }
    break;
  case 0xc:
    return 1;
  case -1:
    FUN_00021b1a(&local_34,"error occurred while parsing element");
    FUN_00021b64(&local_3c,local_34,uStack_30);
    FUN_00023594(param_1,&local_3c);
    FUN_00021dbe(&local_3c);
  }
  return 0;
switchD_000280ae_caseD_6:
  iVar9 = 6;
  iVar10 = FUN_00024614(param_1);
  if (iVar10 == 0) {
    return 0;
  }
  goto switchD_000280ae_caseD_0;
switchD_000281f0_caseD_4:
  iVar10 = FUN_00027b58(param_1);
  if (iVar10 == 0) {
    local_44 = FUN_00028030 + 1;
    iVar9 = 4;
    uStack_40 = 0;
    goto LAB_00028098;
  }
  goto LAB_00028130;
switchD_000281f0_caseD_1:
  *(undefined1 *)((int)param_1 + 0x61) = 0;
  iVar9 = FUN_00024cd0(param_1);
  if (iVar9 == 0) {
    iVar9 = 1;
    goto LAB_00028098;
  }
switchD_000280ae_caseD_1:
  puVar1 = (undefined4 *)FUN_0002364c(param_1);
  local_34 = (code *)*puVar1;
  FUN_00021d28();
  puVar8 = (uint *)*param_1;
  uVar5 = puVar8[2] & 0x7fffffff;
  uVar2 = puVar8[1] + 1;
  if (*puVar8 < 2) {
    if (uVar2 <= uVar5) goto LAB_000280f2;
    uVar6 = 8;
  }
  else if (uVar5 < uVar2) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar5 < uVar2) {
    uVar5 = uVar2;
  }
  FUN_0002a94c(param_1,puVar8[1],uVar5,uVar6);
LAB_000280f2:
  iVar10 = *param_1;
  iVar9 = 1;
  *(code **)(iVar10 + *(int *)(iVar10 + 4) * 4 + *(int *)(iVar10 + 0xc)) = local_34;
  FUN_00021d28();
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_00021dbe(&local_34);
  QXmlAttributes::clear();
  if ((char)param_1[0x10] != '\0') {
    QXmlNamespaceSupport::pushContext((QXmlNamespaceSupport *)(param_1 + 0x16));
  }
  goto switchD_000280ae_caseD_0;
}
