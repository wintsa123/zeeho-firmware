// 功能：读取车辆输入和速度相关状态，按条件提交事件或调用 0x802c178 提示停车。
// 名称：FUN_08021088
// 地址：0x8021088
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08021088(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_0801baf0();
  if ((iVar1 == 1) && (iVar1 = FUN_08046a10(), iVar1 == 0)) {
    uVar2 = FUN_0801b63c();
    if (uVar2 < 0x15) {
      FUN_08020e20(0xd);
    }
    else {
      FUN_0802c178(1);
    }
  }
  return;
}
