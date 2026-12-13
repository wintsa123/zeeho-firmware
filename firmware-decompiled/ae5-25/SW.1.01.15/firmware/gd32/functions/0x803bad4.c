// 功能：功能未能确认；可见读备份寄存器；检查 iVar1 == 0。
// 名称：FUN_0803bad4
// 地址：0x803bad4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803bad4(void)

{
  int iVar1;
  undefined4 uVar2;
  short local_a [3];

  iVar1 = FUN_0803d080(5,local_a);
  if (iVar1 == 0) {
    if (local_a[0] == 0x5a01) {
      uVar2 = 1;
    }
    else if (local_a[0] == 0x5a02) {
      uVar2 = 3;
    }
    else if (local_a[0] == 0x5a00) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
