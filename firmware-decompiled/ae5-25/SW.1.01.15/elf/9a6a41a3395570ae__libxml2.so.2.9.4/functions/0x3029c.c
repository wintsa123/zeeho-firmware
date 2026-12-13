// 功能：功能未能确认；可见对 xmlHashLookup 的调用。
// 名称：xmlGetDtdEntity
// 地址：0x3029c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlGetDtdEntity(int param_1)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x30) == 0)) ||
     (*(int *)(*(int *)(param_1 + 0x30) + 0x30) == 0)) {
    return 0;
  }
  uVar1 = xmlHashLookup();
  return uVar1;
}
