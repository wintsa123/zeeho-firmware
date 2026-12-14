// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlSchemaGetPredefinedType、xmlHashLookup、xmlHashSize，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 DAT_000b422f，根据条件分支处理。
// 名称：FUN_00076bcc
// 地址：0x76bcc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00076bcc(int param_1,int param_2,undefined *param_3)

{
  int iVar1;

  if (param_2 != 0) {
    if (((param_3 != (undefined *)0x0) &&
        (iVar1 = xmlStrEqual(param_3,"http://www.w3.org/2001/XMLSchema"), iVar1 != 0)) &&
       (iVar1 = xmlSchemaGetPredefinedType(param_2,param_3), iVar1 != 0)) {
      return iVar1;
    }
    if (param_1 != 0) {
      iVar1 = xmlStrEqual(param_3,*(undefined4 *)(param_1 + 4));
      if ((iVar1 != 0) &&
         (iVar1 = xmlHashLookup(*(undefined4 *)(param_1 + 0x1c),param_2), iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = xmlHashSize(*(undefined4 *)(param_1 + 0x30));
      if (1 < iVar1) {
        if (param_3 == (undefined *)0x0) {
          param_3 = &DAT_000b422f;
        }
        iVar1 = xmlHashLookup(*(undefined4 *)(param_1 + 0x30),param_3);
        if (iVar1 != 0) {
          iVar1 = xmlHashLookup(*(undefined4 *)(*(int *)(iVar1 + 0x34) + 0x1c),param_2);
          return iVar1;
        }
      }
    }
  }
  return 0;
}
