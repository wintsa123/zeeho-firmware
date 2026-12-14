// 功能：实现 sqlite3_mprintf：处理相关业务逻辑；调用 sqlite3_initialize、sqlite3_vmprintf，根据条件分支处理，返回处理结果。
// 名称：sqlite3_mprintf
// 地址：0x3e7d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_mprintf(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = sqlite3_initialize();
  if (iVar1 == 0) {
    uVar2 = sqlite3_vmprintf(param_1);
    return uVar2;
  }
  return 0;
}
