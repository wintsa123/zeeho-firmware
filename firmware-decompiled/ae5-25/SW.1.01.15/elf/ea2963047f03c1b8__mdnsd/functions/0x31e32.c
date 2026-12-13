// 功能：功能未能确认；函数体调用了 FUN_00031e04。
// 名称：FUN_00031e32
// 地址：0x31e32
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00031e32(int param_1)

{
  bool bVar1;
  int iVar2;

  if (*(short *)(param_1 + 2) == 0x2f) {
    iVar2 = FUN_00031e04();
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
