// 功能：功能未能确认；函数体调用了 FUN_0008ff0e。
// 名称：FUN_0008ff60
// 地址：0x8ff60
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008ff60(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar2;
  undefined4 *puVar1;

  FUN_0008ff0e(param_1,0,param_3,param_4,param_4);
  puVar1 = (undefined4 *)(param_1 + 0x50);
  do {
    puVar2 = puVar1 + 1;
    *param_2 = *puVar1;
    param_2 = param_2 + 1;
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)(param_1 + 0x60));
  return 0x10;
}
