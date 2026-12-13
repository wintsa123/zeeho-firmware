// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0045d97e
// 地址：0x45d97e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0045d97e(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = FUN_0045d956(*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x9c));
  }
  else if (param_2 == 1) {
    uVar1 = FUN_0045d956(*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x98));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
