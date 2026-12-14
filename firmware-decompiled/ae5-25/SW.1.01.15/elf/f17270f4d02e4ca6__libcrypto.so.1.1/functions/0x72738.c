// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、ERR_put_error、FUN_0007201c、FUN_00073010、FUN_00071d10，使用字符串 "crypto/asn1/tasn_dec.c"，并访问全局量 LAB_0007278c，按多分支选择处理路径。
// 名称：FUN_00072738
// 地址：0x72738
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00072764) */

undefined4
FUN_00072738(ASN1_VALUE **param_1,int *param_2,int param_3,ASN1_ITEM *param_4,int param_5,
            undefined4 param_6,char param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ASN1_TEMPLATE *pAVar6;
  ulong uVar7;
  uint uVar8;
  code *pcVar9;
  void *pvVar10;
  ASN1_TEMPLATE *pAVar11;
  int iVar12;
  int local_3c [2];
  char local_33;
  char local_32;
  char local_31;
  char *local_30;
  int local_2c [2];

  pvVar10 = param_4->funcs;
  local_30 = (char *)0x0;
  if (param_1 == (ASN1_VALUE **)0x0) {
LAB_0007278c:
    return 0;
  }
  pcVar9 = (code *)0x0;
  if (pvVar10 != (void *)0x0) {
    pcVar9 = *(code **)((int)pvVar10 + 0x10);
  }
  param_9 = param_9 + 1;
  local_3c[0] = param_3;
  if (0x1e < param_9) {
    ERR_put_error(0xd,0x78,0xc9,"crypto/asn1/tasn_dec.c",0xa0);
    goto LAB_00072986;
  }
  switch(param_4->itype) {
  case '\0':
    if (param_4->templates == (ASN1_TEMPLATE *)0x0) {
      uVar5 = FUN_0007201c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar5;
    }
    if (param_7 == '\0' && param_5 == -1) {
      uVar5 = FUN_00073010(param_1,param_2,param_3,param_4->templates,0,param_8,param_9);
      return uVar5;
    }
    ERR_put_error(0xd,0x78,0xaa,"crypto/asn1/tasn_dec.c",0xae);
    goto LAB_00072986;
  case '\x01':
  case '\x06':
    local_30 = (char *)*param_2;
    if (param_5 == -1) {
      param_5 = 0x10;
      param_6 = 0;
    }
    iVar4 = FUN_00071d10(local_3c,0,0,&local_32,&local_31,&local_30,param_3,param_5,param_6,param_7,
                         param_8);
    if (iVar4 == 0) {
      iVar4 = 0x122;
    }
    else {
      if (iVar4 == -1) {
        return 0xffffffff;
      }
      if ((pvVar10 == (void *)0x0) || (-1 < *(int *)((int)pvVar10 + 4) << 0x1d)) {
        cVar1 = local_32;
      }
      else {
        cVar1 = '\x01';
        local_3c[0] = param_3 - ((int)local_30 - *param_2);
      }
      if (local_31 == '\0') {
        ERR_put_error(0xd,0x78,0x95,"crypto/asn1/tasn_dec.c",0x12e);
        goto LAB_00072986;
      }
      if ((*param_1 != (ASN1_VALUE *)0x0) || (iVar4 = ASN1_item_ex_new(param_1,param_4), iVar4 != 0)
         ) {
        if ((pcVar9 != (code *)0x0) && (iVar4 = (*pcVar9)(4,param_1,param_4,0), iVar4 == 0))
        goto LAB_00072a02;
        pAVar11 = param_4->templates;
        iVar4 = param_4->tcount;
        if (iVar4 < 1) {
          iVar12 = 0;
        }
        else {
          iVar12 = 0;
          do {
            if ((pAVar11->flags & 0x300) != 0) {
              iVar4 = FUN_000762a8(param_1,pAVar11,0);
              if (iVar4 != 0) {
                uVar5 = FUN_000762a0(param_1,iVar4);
                FUN_000746dc(uVar5,iVar4);
              }
              iVar4 = param_4->tcount;
            }
            iVar12 = iVar12 + 1;
            pAVar11 = pAVar11 + 1;
          } while (iVar12 < iVar4);
          pAVar11 = param_4->templates;
          iVar12 = 0;
          if (0 < iVar4) {
            pAVar6 = pAVar11;
            iVar3 = iVar12;
            do {
              while( true ) {
                iVar12 = iVar3;
                pAVar11 = pAVar6;
                pAVar6 = (ASN1_TEMPLATE *)FUN_000762a8(param_1,pAVar11,1);
                if (pAVar6 == (ASN1_TEMPLATE *)0x0) goto LAB_00072986;
                uVar5 = FUN_000762a0(param_1,pAVar6);
                pcVar2 = local_30;
                if (local_3c[0] == 0) {
                  if (local_32 != '\0') goto LAB_00072b3c;
                  goto LAB_00072b7c;
                }
                if (((1 < local_3c[0]) && (*local_30 == '\0')) && (local_30[1] == '\0')) {
                  local_30 = local_30 + 2;
                  if (local_32 != '\0') {
                    local_3c[0] = local_3c[0] + -2;
                    local_32 = '\0';
                    goto LAB_00072b70;
                  }
                  ERR_put_error(0xd,0x78,0x9f,"crypto/asn1/tasn_dec.c",0x155);
                  goto LAB_00072986;
                }
                if (param_4->tcount + -1 == iVar12) {
                  uVar8 = 0;
                }
                else {
                  uVar8 = pAVar6->flags & 1;
                }
                iVar4 = FUN_00073010(uVar5,&local_30,local_3c[0],pAVar6,uVar8,param_8,param_9);
                if (iVar4 == 0) goto LAB_00072bd0;
                if (iVar4 == -1) break;
                iVar4 = param_4->tcount;
                local_3c[0] = local_3c[0] - ((int)local_30 - (int)pcVar2);
                pAVar6 = pAVar11 + 1;
                iVar3 = iVar12 + 1;
                if (iVar4 <= iVar12 + 1) goto LAB_00072b1e;
              }
              FUN_000746dc(uVar5,pAVar6);
              iVar4 = param_4->tcount;
              pAVar6 = pAVar11 + 1;
              iVar3 = iVar12 + 1;
            } while (iVar12 + 1 < iVar4);
LAB_00072b1e:
            iVar12 = iVar12 + 1;
            pAVar11 = pAVar11 + 1;
          }
        }
        if (local_32 == '\0') {
LAB_00072b70:
          if ((cVar1 != '\0') || (local_3c[0] == 0)) {
LAB_00072b7c:
            iVar4 = param_4->tcount;
LAB_00072b7e:
            if (iVar12 < iVar4) {
              do {
                iVar12 = iVar12 + 1;
                pAVar6 = (ASN1_TEMPLATE *)FUN_000762a8(param_1,pAVar11,1);
                pAVar11 = pAVar11 + 1;
                if (pAVar6 == (ASN1_TEMPLATE *)0x0) goto LAB_00072986;
                if (-1 < (int)(pAVar6->flags << 0x1f)) {
                  ERR_put_error(0xd,0x78,0x79,"crypto/asn1/tasn_dec.c",0x196);
LAB_00072bd0:
                  ERR_add_error_data(4,"Field=",pAVar6->field_name,", Type=",param_4->sname);
                  return 0;
                }
                uVar5 = FUN_000762a0(param_1,pAVar6);
                FUN_000746dc(uVar5,pAVar6);
              } while (iVar12 < param_4->tcount);
            }
            iVar4 = FUN_000761cc(param_1,*param_2,(int)local_30 - *param_2,param_4);
            if (iVar4 == 0) goto LAB_00072a02;
            goto joined_r0x00072a3a;
          }
        }
        else {
          if (((local_3c[0] < 2) || (*local_30 != '\0')) || (local_30[1] != '\0')) {
LAB_00072b3c:
            ERR_put_error(0xd,0x78,0x89,"crypto/asn1/tasn_dec.c",0x17d);
            goto LAB_00072986;
          }
          local_30 = local_30 + 2;
          if (cVar1 != '\0') goto LAB_00072b7e;
        }
        ERR_put_error(0xd,0x78,0x94,"crypto/asn1/tasn_dec.c",0x182);
        goto LAB_00072986;
      }
      iVar4 = 0x133;
    }
    break;
  case '\x02':
    if ((pcVar9 == (code *)0x0) || (iVar4 = (*pcVar9)(4,param_1,param_4,0), iVar4 != 0)) {
      if (*param_1 == (ASN1_VALUE *)0x0) {
        iVar4 = ASN1_item_ex_new(param_1,param_4);
        if (iVar4 == 0) {
          iVar4 = 0xe6;
          break;
        }
        iVar4 = param_4->tcount;
      }
      else {
        iVar12 = FUN_000760a0(param_1,param_4);
        iVar4 = param_4->tcount;
        if ((-1 < iVar12) && (iVar12 < iVar4)) {
          pAVar6 = param_4->templates;
          uVar5 = FUN_000762a0(param_1,pAVar6 + iVar12);
          FUN_000746dc(uVar5,pAVar6 + iVar12);
          FUN_000760a8(param_1,0xffffffff,param_4);
          iVar4 = param_4->tcount;
        }
      }
      local_30 = (char *)*param_2;
      pAVar6 = param_4->templates;
      if (iVar4 < 1) {
        iVar12 = 0;
      }
      else {
        iVar12 = 0;
        do {
          uVar5 = FUN_000762a0(param_1,pAVar6);
          iVar4 = FUN_00073010(uVar5,&local_30,local_3c[0],pAVar6,1,param_8,param_9);
          if (iVar4 != -1) {
            if (iVar4 < 1) {
              FUN_000746dc(uVar5,pAVar6);
              ERR_put_error(0xd,0x78,0x3a,"crypto/asn1/tasn_dec.c",0xfd);
              if (pAVar6 == (ASN1_TEMPLATE *)0x0) goto LAB_00072986;
              goto LAB_00072bd0;
            }
            iVar4 = param_4->tcount;
            break;
          }
          iVar4 = param_4->tcount;
          iVar12 = iVar12 + 1;
          pAVar6 = pAVar6 + 1;
        } while (iVar12 < iVar4);
      }
      if (iVar12 == iVar4) {
        if (param_7 != '\0') {
          ASN1_item_ex_free(param_1,param_4);
          return 0xffffffff;
        }
        ERR_put_error(0xd,0x78,0x8f,"crypto/asn1/tasn_dec.c",0x109);
        goto LAB_00072986;
      }
      FUN_000760a8(param_1,iVar12,param_4);
joined_r0x00072a3a:
      if ((pcVar9 == (code *)0x0) || (iVar4 = (*pcVar9)(5,param_1,param_4,0), iVar4 != 0)) {
        *param_2 = (int)local_30;
        return 1;
      }
    }
LAB_00072a02:
    ERR_put_error(0xd,0x78,100,"crypto/asn1/tasn_dec.c",0x1a6);
    goto LAB_00072986;
  default:
    goto LAB_0007278c;
  case '\x04':
    uVar5 = (**(code **)((int)pvVar10 + 0x10))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar5;
  case '\x05':
    local_30 = (char *)*param_2;
    iVar4 = FUN_00071d10(0,local_2c,&local_33,0,0,&local_30,param_3,0xffffffff,0,1,param_8);
    if (iVar4 != 0) {
      if (local_33 == '\0') {
        uVar7 = ASN1_tag2bit(local_2c[0]);
        if ((uVar7 & param_4->utype) != 0) {
          uVar5 = FUN_0007201c(param_1,param_2,local_3c[0],param_4,local_2c[0],0,0,param_8);
          return uVar5;
        }
        if (param_7 != '\0') {
          return 0xffffffff;
        }
        ERR_put_error(0xd,0x78,0x8c,"crypto/asn1/tasn_dec.c",0xcf);
      }
      else {
        if (param_7 != '\0') {
          return 0xffffffff;
        }
        ERR_put_error(0xd,0x78,0x8b,"crypto/asn1/tasn_dec.c",199);
      }
      goto LAB_00072986;
    }
    iVar4 = 0xbe;
  }
  ERR_put_error(0xd,0x78,0x3a,"crypto/asn1/tasn_dec.c",iVar4);
LAB_00072986:
  ERR_add_error_data(2,"Type=",param_4->sname);
  return 0;
}
