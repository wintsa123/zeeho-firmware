// 功能：检查总线通道 2，按设备地址和寄存器发起数据读取。
// 名称：FUN_08034884
// 地址：0x8034884
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_08034884(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0803ce34(2);
  if (iVar1 == 0) {
    iVar1 = FUN_0803ca0c(2,param_1,param_2,param_3,param_4,1);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    FUN_0803ce50(2);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
