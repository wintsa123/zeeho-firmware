// 功能：功能未能确认；可见对 xmlHashLookup 的调用。
// 名称：xmlGetDtdNotationDesc
// 地址：0x589d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlGetDtdNotationDesc(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    return 0;
  }
  uVar1 = xmlHashLookup();
  return uVar1;
}
