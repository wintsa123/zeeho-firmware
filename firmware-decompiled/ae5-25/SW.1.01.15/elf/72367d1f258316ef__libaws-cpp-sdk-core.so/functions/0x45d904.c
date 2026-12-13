// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_0045d904
// 地址：0x45d904
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0045d904(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    uVar1 = FUN_0045d8c8(*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x9c),param_2);
  }
  else if (param_3 == 1) {
    uVar1 = FUN_0045d8c8(*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x98),param_2);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
