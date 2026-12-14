// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、FUN_001dafe4、ASN1_get_object、FUN_001db120、BUF_MEM_grow_clean，使用字符串 "tasn_dec.c"，并访问全局量 LAB_001db646，根据条件分支处理。
// 名称：FUN_001db4dc
// 地址：0x1db4dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001db4dc(ASN1_VALUE **param_1,int *param_2,int param_3,ASN1_ITEM *param_4,uint param_5,
            int param_6,char param_7,char *param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uchar *cont;
  undefined4 uVar4;
  uchar *puVar5;
  uchar *puVar6;
  uchar *puVar7;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined4 extraout_r12_00;
  undefined4 extraout_r12_01;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  char local_4d;
  uint local_4c;
  uchar *local_48;
  uint local_44;
  int local_40;
  uchar *local_3c;
  uchar *local_38;
  BUF_MEM local_34;

  local_4d = '\0';
  local_34.length = 0;
  local_34.data = (char *)0x0;
  local_34.max = 0;
  if (param_1 == (ASN1_VALUE **)0x0) {
    ERR_put_error(0xd,0x6c,0x7d,"tasn_dec.c",0x2eb);
    return 0;
  }
  if (param_4->itype != '\x05') {
    local_4c = param_4->utype;
    if (local_4c == 0xfffffffc) {
      if (-1 < (int)param_5) {
        ERR_put_error(0xd,0x6c,0x7f,"tasn_dec.c",0x2f9);
        return 0;
      }
LAB_001db646:
      if (param_7 != '\0') {
        ERR_put_error(0xd,0x6c,0x7e,"tasn_dec.c",0x2fe);
        return 0;
      }
      local_48 = (uchar *)*param_2;
      iVar3 = FUN_001dafe4(0,&local_4c,&local_38,0,0,&local_48,param_3,0,param_8);
      if (iVar3 == 0) {
        iVar3 = 0x305;
        goto LAB_001db57e;
      }
      in_r12 = extraout_r12_01;
      if ((char)local_38 != '\0') {
        local_4c = 0xfffffffd;
      }
    }
    if (param_5 == 0xffffffff) goto LAB_001db59a;
    local_38 = (uchar *)*param_2;
    if (param_8 == (char *)0x0) goto LAB_001db5aa;
LAB_001db526:
    puVar5 = local_38;
    local_48 = local_38;
    if (*param_8 == '\0') {
      uVar1 = ASN1_get_object(&local_38,(long *)&local_3c,(int *)&local_44,&local_40,param_3);
      *(uint *)(param_8 + 4) = uVar1;
      *(int *)(param_8 + 0x10) = local_40;
      *(int *)(param_8 + 0x14) = (int)local_38 - (int)puVar5;
      *(uchar **)(param_8 + 8) = local_3c;
      *(uint *)(param_8 + 0xc) = local_44;
      *param_8 = '\x01';
      in_r12 = extraout_r12_00;
      if (((uVar1 & 0x81) != 0) || ((int)(local_3c + ((int)local_38 - (int)puVar5)) <= param_3))
      goto LAB_001db540;
      ERR_put_error(0xd,0x68,0x9b,"tasn_dec.c",0x4b0);
      *param_8 = '\0';
    }
    else {
      local_44 = *(uint *)(param_8 + 0xc);
      local_40 = *(int *)(param_8 + 0x10);
      local_3c = *(uchar **)(param_8 + 8);
      uVar1 = *(uint *)(param_8 + 4);
      local_38 = local_38 + *(int *)(param_8 + 0x14);
LAB_001db540:
      if (-1 < (int)(uVar1 << 0x18)) goto LAB_001db546;
      ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
      *param_8 = '\0';
    }
LAB_001db576:
    iVar3 = 0x314;
LAB_001db57e:
    ERR_put_error(0xd,0x6c,0x3a,"tasn_dec.c",iVar3);
    return 0;
  }
  local_4c = param_5;
  if (param_5 == 0xfffffffc) {
    param_5 = 0xffffffff;
    goto LAB_001db646;
  }
LAB_001db59a:
  local_38 = (uchar *)*param_2;
  param_6 = 0;
  param_5 = local_4c;
  if (param_8 != (char *)0x0) goto LAB_001db526;
LAB_001db5aa:
  puVar5 = local_38;
  local_48 = local_38;
  uVar1 = ASN1_get_object(&local_38,(long *)&local_3c,(int *)&local_44,&local_40,param_3);
  in_r12 = extraout_r12;
  if ((int)(uVar1 << 0x18) < 0) {
    ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
    goto LAB_001db576;
  }
LAB_001db546:
  if (-1 < (int)param_5) {
    if ((param_5 != local_44) || (param_6 != local_40)) {
      if (param_7 != '\0') {
        return 0xffffffff;
      }
      if (param_8 != (char *)0x0) {
        *param_8 = '\0';
      }
      ERR_put_error(0xd,0x68,0xa8,"tasn_dec.c",0x4c4);
      goto LAB_001db576;
    }
    if (param_8 != (char *)0x0) {
      *param_8 = '\0';
    }
  }
  bVar8 = -1 < (int)(uVar1 << 0x1f);
  if (bVar8) {
    puVar5 = local_3c;
  }
  else {
    puVar5 = local_38 + -(int)puVar5;
  }
  local_48 = local_38;
  if (!bVar8) {
    puVar5 = (uchar *)(param_3 - (int)puVar5);
  }
  bVar8 = 0xfffffffc < local_4c;
  bVar9 = local_4c == 0xfffffffd;
  if (!bVar9) {
    bVar8 = local_4c != 0x10;
  }
  bVar10 = local_4c != 0x11;
  if (!bVar8 || (bVar9 || !bVar10)) {
    in_r12 = 1;
  }
  if (bVar8 && (!bVar9 && bVar10)) {
    in_r12 = 0;
  }
  if (bVar8 && (!bVar9 && bVar10)) {
    if ((uVar1 & 0x20) == 0) {
      local_48 = local_38 + (int)puVar5;
      cont = local_38;
    }
    else {
      iVar3 = (local_4c & 0xfffffffb) - 1;
      bVar8 = 9 < local_4c;
      bVar9 = local_4c == 10;
      if (!bVar9) {
        bVar8 = iVar3 != 0;
      }
      bVar10 = iVar3 != 1;
      if (!bVar8 || (bVar9 || !bVar10)) {
        iVar3 = 1;
      }
      if (bVar8 && (!bVar9 && bVar10)) {
        iVar3 = 0;
      }
      if (!bVar8 || (bVar9 || !bVar10)) {
        ERR_put_error(0xd,0x6c,0xda,"tasn_dec.c",0x338);
        return in_r12;
      }
      local_4d = '\x01';
      iVar2 = FUN_001db120(&local_34,&local_48,puVar5,uVar1 & 1,iVar3);
      puVar5 = (uchar *)local_34.length;
      if (iVar2 == 0) goto LAB_001db7d0;
      iVar2 = BUF_MEM_grow_clean(&local_34,(size_t)(local_34.length + 1));
      if (iVar2 == 0) {
        ERR_put_error(0xd,0x6c,0x41,"tasn_dec.c",0x34a);
        uVar4 = 0;
        goto LAB_001db6e4;
      }
      local_34.data[(int)puVar5] = (uchar)iVar3;
      cont = (uchar *)local_34.data;
    }
LAB_001db6c8:
    iVar3 = asn1_ex_c2i(param_1,cont,(int)puVar5,local_4c,&local_4d,param_4);
    if (iVar3 != 0) {
      uVar4 = 1;
      *param_2 = (int)local_48;
      goto LAB_001db6e4;
    }
  }
  else {
    if (local_4c == 0xfffffffd) {
      if (param_8 != (char *)0x0) {
        *param_8 = '\0';
      }
    }
    else if ((uVar1 & 0x20) == 0) {
      ERR_put_error(0xd,0x6c,0x9c,"tasn_dec.c",0x326);
      return 0;
    }
    cont = (uchar *)*param_2;
    if ((uVar1 & 1) == 0) {
      local_48 = local_38 + (int)puVar5;
      puVar5 = local_38 + ((int)puVar5 - (int)cont);
      goto LAB_001db6c8;
    }
    if (0 < (int)puVar5) {
      iVar3 = 1;
      puVar6 = local_38;
      do {
        if (((puVar5 == (uchar *)0x1) || (*puVar6 != '\0')) || (puVar6[1] != '\0')) {
          local_38 = puVar6;
          uVar1 = ASN1_get_object(&local_38,(long *)&local_3c,(int *)&local_44,&local_40,
                                  (long)puVar5);
          if ((int)(uVar1 << 0x18) < 0) {
            uVar4 = 0;
            ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
            ERR_put_error(0xd,0xbe,0x3a,"tasn_dec.c",0x411);
            goto LAB_001db6e4;
          }
          if ((uVar1 & 1) == 0) {
            puVar7 = local_38 + (int)local_3c;
          }
          else {
            iVar3 = iVar3 + 1;
            puVar7 = local_38;
          }
          puVar5 = puVar5 + -((int)puVar7 - (int)puVar6);
        }
        else {
          iVar3 = iVar3 + -1;
          puVar7 = puVar6 + 2;
          if (iVar3 == 0) {
            puVar5 = puVar7 + -(int)cont;
            local_48 = puVar7;
            goto LAB_001db6c8;
          }
          puVar5 = puVar5 + -2;
        }
        puVar6 = puVar7;
      } while (0 < (int)puVar5);
    }
    ERR_put_error(0xd,0xbe,0x89,"tasn_dec.c",0x41b);
  }
LAB_001db7d0:
  uVar4 = 0;
LAB_001db6e4:
  if (local_4d == '\0') {
    return uVar4;
  }
  if ((uchar *)local_34.data == (uchar *)0x0) {
    return uVar4;
  }
  CRYPTO_free(local_34.data);
  return uVar4;
}
