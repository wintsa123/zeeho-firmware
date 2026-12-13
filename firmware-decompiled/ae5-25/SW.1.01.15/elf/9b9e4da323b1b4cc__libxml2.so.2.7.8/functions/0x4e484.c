// 功能：功能未能确认；可见对 xmlHashLookup 的调用。
// 名称：xmlGetRefs
// 地址：0x4e484
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlGetRefs(int param_1,int param_2)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (param_2 == 0)) || (*(int *)(param_1 + 0x44) == 0)) {
    return 0;
  }
  uVar1 = xmlHashLookup();
  return uVar1;
}
