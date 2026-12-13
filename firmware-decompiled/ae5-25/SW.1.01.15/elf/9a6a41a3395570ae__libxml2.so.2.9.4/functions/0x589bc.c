// 功能：功能未能确认；可见对 xmlHashLookup3 的调用。
// 名称：xmlGetDtdQAttrDesc
// 地址：0x589bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlGetDtdQAttrDesc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x2c) == 0)) {
    return 0;
  }
  uVar1 = xmlHashLookup3(*(int *)(param_1 + 0x2c),param_3,param_4,param_2);
  return uVar1;
}
