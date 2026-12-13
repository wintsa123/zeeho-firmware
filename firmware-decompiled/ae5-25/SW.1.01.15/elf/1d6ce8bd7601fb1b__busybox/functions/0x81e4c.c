// 功能：功能未能确认。
// 名称：FUN_00081e4c
// 地址：0x81e4c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00081e4c(int param_1)

{
  int iVar1;

  if (param_1 - 1U < 4) {
    iVar1 = (int)"datagram_n"[param_1 + 10];
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
