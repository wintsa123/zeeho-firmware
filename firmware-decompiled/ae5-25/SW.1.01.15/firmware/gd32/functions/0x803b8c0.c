// 功能：按编号取得信号量句柄，调用等待例程并转换缺失、成功及等待失败的返回码。
// 名称：FUN_0803b8c0
// 地址：0x803b8c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803b8c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(&DAT_20009a90 + param_1 * 4) == 0) {
    uVar2 = 8;
  }
  else {
    iVar1 = FUN_0803ded0();
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xe;
    }
  }
  return uVar2;
}
