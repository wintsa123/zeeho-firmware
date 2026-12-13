// 功能：功能未能确认；函数体调用了 FUN_4202d33c。
// 名称：FUN_4202d678
// 地址：0x4202d678
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202d678(int param_1,int param_2)

{
  undefined4 uVar1;

  if (0x7ffffff7 - *(int *)(param_1 + 4) < param_2) {
    return 0;
  }
  uVar1 = FUN_4202d33c(param_1,param_2 + *(int *)(param_1 + 4));
  return uVar1;
}
