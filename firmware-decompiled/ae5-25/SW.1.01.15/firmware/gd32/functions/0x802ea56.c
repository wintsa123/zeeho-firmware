// 功能：定位 CAN 运行记录，使用偏移 0x14 处的缓冲区作为 0x802ea28 的八字节复制目标。
// 名称：FUN_0802ea56
// 地址：0x802ea56
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802ea56(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0802ee4c(param_1,1);
  FUN_0802ea28(param_1,0,param_2,*(undefined4 *)(iVar1 + 0x14),param_3);
  return;
}
