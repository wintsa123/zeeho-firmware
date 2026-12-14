// 功能：功能未能确认；根据 0x801b570 和 0x801b5c4 的状态生成条件值，状态编码待核。
// 名称：FUN_080420c4
// 地址：0x80420c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_080420c4(void)

{
  int iVar1;

  iVar1 = FUN_0801b570();
  if (iVar1 == 0) {
    iVar1 = FUN_0801b5c4();
    if ((iVar1 != 2) && (iVar1 != 3)) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
