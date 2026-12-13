// 功能：读取 iter_zero。
// 名称：read_iter_zero
// 地址：0xc0567f84
// 组件：Linux
// 反编译器：Ghidra 12.2

int read_iter_zero(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_90 [128];

  uVar1 = *(uint *)(param_2 + 8);
  if (uVar1 == 0) {
    return 0;
  }
  iVar3 = 0;
  do {
    if (0xfff < uVar1) {
      uVar1 = 0x1000;
    }
    iVar2 = iov_iter_zero(uVar1,param_2);
    if ((iVar2 == 0) && (*(int *)(param_2 + 8) != 0)) {
      if (iVar3 == 0) {
        iVar3 = -0xe;
      }
      return iVar3;
    }
    iVar3 = iVar3 + iVar2;
    if (**(int **)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
      iVar2 = -0x200;
      if (iVar3 != 0) {
        iVar2 = iVar3;
      }
      return iVar2;
    }
    _cond_resched();
    uVar1 = *(uint *)(param_2 + 8);
  } while (uVar1 != 0);
  return iVar3;
}
