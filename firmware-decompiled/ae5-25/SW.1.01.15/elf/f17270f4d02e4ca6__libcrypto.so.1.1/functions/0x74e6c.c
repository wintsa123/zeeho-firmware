// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00074d98、ASN1_tag2str、BIO_puts、i2s_ASN1_INTEGER、CRYPTO_free，使用字符串 "BOOL ABSENT"，并访问全局量 LAB_00074ec4，按多分支选择处理路径。
// 名称：FUN_00074e6c
// 地址：0x74e6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_00074e6c(BIO *param_1,int *param_2,char *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int *param_7)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  ASN1_OBJECT *o;
  int iVar4;
  code *pcVar5;
  ASN1_UTCTIME *a;
  char acStack_70 [80];

  iVar4 = *(int *)(param_3 + 0x10);
  iVar1 = FUN_00074d98(param_1,param_4,param_5,param_6,param_7);
  if (iVar1 == 0) goto LAB_00074ec4;
  if ((iVar4 != 0) && (pcVar5 = *(code **)(iVar4 + 0x1c), pcVar5 != (code *)0x0)) {
    uVar2 = (*pcVar5)(param_1,param_2,param_3,param_4,param_7);
    return uVar2;
  }
  if (*param_3 != '\x05') {
    uVar2 = *(uint *)(param_3 + 4);
    if (uVar2 != 1) {
      a = (ASN1_UTCTIME *)*param_2;
      if (uVar2 != 0xfffffffc) goto LAB_00074fb8;
      param_2 = &a->type;
      uVar2 = a->length;
      a = (ASN1_UTCTIME *)a->type;
      if (*param_7 << 0x1b < 0) goto LAB_00074ef8;
      goto LAB_00074fc0;
    }
    if (*param_7 << 0x1c < 0) {
      a = (ASN1_UTCTIME *)0x0;
      pcVar3 = ASN1_tag2str(1);
      if (pcVar3 != (char *)0x0) goto LAB_00074fd2;
    }
switchD_00074f10_caseD_1:
    iVar1 = *param_2;
    if ((iVar1 == -1) && (iVar1 = *(int *)(param_3 + 0x14), iVar1 == -1)) {
      iVar1 = BIO_puts(param_1,"BOOL ABSENT");
    }
    else {
      if (iVar1 == 0) {
        pcVar3 = "FALSE";
      }
      else {
        pcVar3 = "TRUE";
      }
      iVar1 = BIO_puts(param_1,pcVar3);
    }
joined_r0x000750ee:
    if (iVar1 < 1) goto LAB_00074ec4;
    goto LAB_00075014;
  }
  a = (ASN1_UTCTIME *)*param_2;
  uVar2 = a->type & 0xfffffeff;
LAB_00074fb8:
  if (*param_7 << 0x1c < 0) {
LAB_00074fc0:
    pcVar3 = ASN1_tag2str(uVar2);
    if (uVar2 == 5) {
LAB_00074fee:
      iVar1 = BIO_puts(param_1,"NULL\n");
      return (uint)(0 < iVar1);
    }
    if (pcVar3 != (char *)0x0) {
LAB_00074fd2:
      iVar1 = BIO_puts(param_1,pcVar3);
      if ((iVar1 < 1) || (iVar1 = BIO_puts(param_1,":"), iVar1 < 1)) goto LAB_00074ec4;
    }
  }
  else {
LAB_00074ef8:
    if (uVar2 == 5) goto LAB_00074fee;
  }
  switch(uVar2) {
  case 1:
    goto switchD_00074f10_caseD_1;
  case 2:
  case 10:
    pcVar3 = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,a);
    if (pcVar3 == (char *)0x0) goto LAB_00074ec4;
    iVar1 = BIO_puts(param_1,pcVar3);
    if (iVar1 < 1) {
      CRYPTO_free(pcVar3);
      return 0;
    }
    CRYPTO_free(pcVar3);
    goto LAB_00075014;
  case 3:
  case 4:
    if (a->type == 3) {
      iVar1 = BIO_printf(param_1," (%ld unused bits)\n",a->flags & 7);
    }
    else {
      iVar1 = BIO_puts(param_1,"\n");
    }
    if (0 < iVar1) {
      if (a->length < 1) {
        return 1;
      }
      iVar1 = BIO_dump_indent(param_1,(char *)a->data,a->length,param_4 + 2);
      return (uint)(0 < iVar1);
    }
    goto LAB_00074ec4;
  case 6:
    o = (ASN1_OBJECT *)*param_2;
    iVar1 = OBJ_obj2nid(o);
    pcVar3 = OBJ_nid2ln(iVar1);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "";
    }
    OBJ_obj2txt(acStack_70,0x50,o,1);
    iVar1 = BIO_printf(param_1,"%s (%s)",pcVar3,acStack_70);
    goto joined_r0x000750ee;
  case 0x17:
    iVar1 = ASN1_UTCTIME_print(param_1,a);
    break;
  case 0x18:
    iVar1 = ASN1_GENERALIZEDTIME_print(param_1,a);
    break;
  case 0xfffffffd:
  case 0x10:
  case 0x11:
    iVar1 = BIO_puts(param_1,"\n");
    if (0 < iVar1) {
      iVar1 = ASN1_parse_dump(param_1,a->data,a->length,param_4,0);
      return (uint)(0 < iVar1);
    }
    goto LAB_00074ec4;
  default:
    iVar1 = ASN1_STRING_print_ex(param_1,a,param_7[4]);
  }
  if (iVar1 == 0) {
LAB_00074ec4:
    uVar2 = 0;
  }
  else {
LAB_00075014:
    iVar1 = BIO_puts(param_1,"\n");
    uVar2 = (uint)(0 < iVar1);
  }
  return uVar2;
}
