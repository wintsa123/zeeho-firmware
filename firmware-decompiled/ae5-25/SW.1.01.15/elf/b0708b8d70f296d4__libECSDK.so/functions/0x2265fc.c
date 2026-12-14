// 功能：实现 CMS_set1_eContentType：设置、写入或发送数据；调用 OBJ_obj2nid、ERR_put_error、OBJ_dup、ASN1_OBJECT_free，使用字符串 "cms_lib.c"，并访问全局量 LAB_00226664，根据条件分支处理。
// 名称：CMS_set1_eContentType
// 地址：0x2265fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_set1_eContentType(CMS_ContentInfo *cms,ASN1_OBJECT *oid)

{
  int iVar1;
  ASN1_OBJECT *pAVar2;
  undefined4 *puVar3;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x19) {
LAB_00226664:
    puVar3 = *(undefined4 **)(*(int *)(cms + 4) + 8);
  }
  else {
    if (iVar1 < 0x1a) {
      if (iVar1 == 0x16) goto LAB_00226664;
      if (iVar1 != 0x17) {
LAB_00226620:
        ERR_put_error(0x2e,0x82,0x98,"cms_lib.c",0x10c);
        return 0;
      }
    }
    else {
      if (iVar1 == 0xcd) {
        puVar3 = *(undefined4 **)(*(int *)(cms + 4) + 0x14);
        goto joined_r0x0022666a;
      }
      if (iVar1 != 0x312) {
        if (iVar1 != 0x1a) goto LAB_00226620;
        puVar3 = *(undefined4 **)(*(int *)(cms + 4) + 4);
        goto joined_r0x0022666a;
      }
    }
    puVar3 = *(undefined4 **)(*(int *)(cms + 4) + 0xc);
  }
joined_r0x0022666a:
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  if (oid != (ASN1_OBJECT *)0x0) {
    pAVar2 = OBJ_dup(oid);
    if (pAVar2 == (ASN1_OBJECT *)0x0) {
      return 0;
    }
    ASN1_OBJECT_free((ASN1_OBJECT *)*puVar3);
    *puVar3 = pAVar2;
  }
  return 1;
}
