// 功能：功能未能确认。
// 名称：FUN_4201d440
// 地址：0x4201d440
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4201d440(int param_1)

{
  bool bVar1;

  if (*(int *)(param_1 + 4) == -1) {
    bVar1 = *(int *)(param_1 + 0xc) == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
