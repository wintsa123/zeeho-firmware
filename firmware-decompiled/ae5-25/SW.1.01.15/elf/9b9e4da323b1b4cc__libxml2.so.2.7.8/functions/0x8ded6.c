// 功能：实现 xmlSchemaGetCanonValueWhtsp：查询、读取或获取所需数据；调用 xmlStrdup、xmlSchemaCollapseString、xmlSchemaWhiteSpaceReplace、xmlSchemaGetCanonValue，操作全局量 DAT_000befd6、LAB_0008df0a，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaGetCanonValueWhtsp
// 地址：0x8ded6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaGetCanonValueWhtsp(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;

  if (((param_2 == (int *)0x0) || (param_1 == (int *)0x0)) || (2 < param_3 - 1U)) {
    return 0xffffffff;
  }
  *param_2 = 0;
  if (*param_1 == 1) {
    if (param_1[2] == 0) {
      iVar2 = xmlStrdup(&DAT_000befd6);
LAB_0008df0a:
      *param_2 = iVar2;
      iVar2 = *param_2;
      goto joined_r0x0008df0e;
    }
    if (param_3 == 3) {
      iVar2 = xmlSchemaCollapseString();
      goto LAB_0008df0a;
    }
    if (param_3 == 2) {
      iVar2 = xmlSchemaWhiteSpaceReplace();
      goto LAB_0008df0a;
    }
  }
  else {
    if (*param_1 != 2) {
      uVar1 = xmlSchemaGetCanonValue();
      return uVar1;
    }
    if (param_1[2] == 0) {
      puVar3 = &DAT_000befd6;
      goto LAB_0008df22;
    }
    if (param_3 == 3) {
      iVar2 = xmlSchemaCollapseString();
    }
    else {
      iVar2 = xmlSchemaWhiteSpaceReplace(param_1[2]);
    }
    *param_2 = iVar2;
    iVar2 = *param_2;
joined_r0x0008df0e:
    if (iVar2 != 0) {
      return 0;
    }
  }
  puVar3 = (undefined1 *)param_1[2];
LAB_0008df22:
  iVar2 = xmlStrdup(puVar3);
  *param_2 = iVar2;
  return 0;
}
