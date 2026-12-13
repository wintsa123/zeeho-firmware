// 功能：功能未能确认；检查条件 param_1 == 0xc。
// 名称：FUN_0056aa40
// 地址：0x56aa40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056aa40(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0xc) {
    uVar1 = FUN_0056a770(1);
  }
  else if (param_1 == 0x6e) {
    uVar1 = FUN_0056a770(0x16);
  }
  else {
    uVar1 = FUN_0056a770(0x17);
  }
  return uVar1;
}
