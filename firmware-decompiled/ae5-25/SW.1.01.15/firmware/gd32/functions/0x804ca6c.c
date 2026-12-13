// 功能：维护堆末端指针，首次从 0x2000e8bc 起步，按请求增量移动并返回原位置。
// 名称：FUN_0804ca6c
// 地址：0x804ca6c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0804ca6c(int param_1)

{
  int iVar1;

  iVar1 = _DAT_2000e8b8;
  if (_DAT_2000e8b8 == 0) {
    iVar1 = 0x2000e8bc;
  }
  _DAT_2000e8b8 = param_1 + iVar1;
  return iVar1;
}
