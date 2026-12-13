// 功能：功能未能确认；可见对 bdget、ihold 的调用。
// 名称：bd_acquire
// 地址：0xc04b3b44
// 组件：Linux
// 反编译器：Ghidra 12.2

int bd_acquire(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x110);
  if (iVar2 == 0) {
    iVar1 = bdget(*(undefined4 *)(param_1 + 0x2c));
    iVar2 = 0;
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x110) == 0) {
        ihold(*(undefined4 *)(iVar1 + 8));
        *(int *)(param_1 + 0x110) = iVar1;
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x20);
      }
      return iVar1;
    }
  }
  else {
    ihold(*(undefined4 *)(iVar2 + 8));
  }
  return iVar2;
}
