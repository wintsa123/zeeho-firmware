// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_nid2obj、CRYPTO_malloc、ERR_put_error、ASN1_STRING_type_new，使用字符串 "crypto/asn1/tasn_new.c"，并访问全局量 LAB_0007487a，按多分支选择处理路径。
// 名称：FUN_0007474c
// 地址：0x7474c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0007474c(int *param_1,char *param_2,int param_3)

{
  undefined4 *puVar1;
  ASN1_OBJECT *pAVar2;
  uint uVar3;
  int iVar4;
  ASN1_STRING *pAVar5;
  uint uVar6;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar4 = *(int *)(param_2 + 0x10);
  if (iVar4 == 0) {
    if (*param_2 == '\x05') {
      iVar4 = -1;
    }
    else {
      iVar4 = *(int *)(param_2 + 4);
      switch(iVar4) {
      case 1:
        goto switchD_00074820_caseD_1;
      case 5:
        goto switchD_00074820_caseD_5;
      case 6:
        goto switchD_00074820_caseD_6;
      case -4:
        goto switchD_00074820_caseD_fffffffc;
      }
    }
    if (param_3 != 0) goto switchD_00074820_caseD_fffffffd;
  }
  else {
    if (param_3 != 0) {
      if (*(code **)(iVar4 + 0x10) != (code *)0x0) {
        (**(code **)(iVar4 + 0x10))();
        return 1;
      }
      if (*param_2 == '\x05') {
        iVar4 = -1;
      }
      else {
        iVar4 = *(int *)(param_2 + 4);
        switch(iVar4) {
        case 1:
          goto switchD_00074820_caseD_1;
        case 5:
          goto switchD_00074820_caseD_5;
        case 6:
          goto switchD_00074820_caseD_6;
        case -4:
          goto switchD_00074820_caseD_fffffffc;
        }
      }
switchD_00074820_caseD_fffffffd:
      pAVar5 = (ASN1_STRING *)*param_1;
      pAVar5->length = 0;
      pAVar5->type = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      pAVar5->data = *(uchar **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pAVar5->flags = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pAVar5->type = iVar4;
      pAVar5->flags = 0x80;
      if (*param_2 != '\x05') {
        if (*param_1 == 0) {
          return 0;
        }
        return 1;
      }
      uVar3 = 0xc0;
      uVar6 = 0;
      if (*param_1 != 0) {
        uVar6 = 1;
      }
      goto LAB_0007487a;
    }
    if (*(code **)(iVar4 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00074776. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (**(code **)(iVar4 + 8))();
      return uVar6;
    }
    if (*param_2 == '\x05') {
      iVar4 = -1;
    }
    else {
      iVar4 = *(int *)(param_2 + 4);
      switch(iVar4) {
      case 1:
switchD_00074820_caseD_1:
        *param_1 = *(int *)(param_2 + 0x14);
        return 1;
      case 5:
switchD_00074820_caseD_5:
        *param_1 = 1;
        return 1;
      case 6:
switchD_00074820_caseD_6:
        pAVar2 = OBJ_nid2obj(0);
        *param_1 = (int)pAVar2;
        return 1;
      case -4:
switchD_00074820_caseD_fffffffc:
        puVar1 = CRYPTO_malloc(8,"crypto/asn1/tasn_new.c",0x12e);
        if (puVar1 == (undefined4 *)0x0) {
          ERR_put_error(0xd,0x77,0x41,"crypto/asn1/tasn_new.c",0x12f);
          return 0;
        }
        puVar1[1] = 0;
        *puVar1 = 0xffffffff;
        *param_1 = (int)puVar1;
        return 1;
      }
    }
  }
  pAVar5 = ASN1_STRING_type_new(iVar4);
  *param_1 = (int)pAVar5;
  if (*param_2 == '\x05') {
    uVar6 = (uint)(pAVar5 != (ASN1_STRING *)0x0);
  }
  else {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    return (uint)(pAVar5 != (ASN1_STRING *)0x0);
  }
  uVar3 = pAVar5->flags | 0x40;
LAB_0007487a:
  pAVar5->flags = uVar3;
  return uVar6;
}
