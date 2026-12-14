// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ef74、FUN_0002d370，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002dc80
// 地址：0x2dc80
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002dc80(int param_1)

{
  undefined4 uVar1;

  if ((*(int *)(*(int *)(param_1 + 0x44) + 4) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x40) + 0x1c) != 3)) {
    uVar1 = FUN_0002ef74(param_1 + 0x44,1,param_1 + 0x54);
    return uVar1;
  }
  if (*(int *)(*(int *)(param_1 + 0x4c) + 4) == 0) {
    uVar1 = FUN_0002d370(param_1 + 0x4c,1,param_1 + 0x54);
    return uVar1;
  }
  return 1;
}
