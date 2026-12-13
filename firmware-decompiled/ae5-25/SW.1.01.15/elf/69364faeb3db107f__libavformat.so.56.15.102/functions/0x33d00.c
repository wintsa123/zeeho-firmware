// 功能：功能未能确认；可见对 avcodec_copy_context、memcpy 的调用。
// 名称：FUN_00033d00
// 地址：0x33d00
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00033d00(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  size_t __n;

  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_2 + 8);
  if ((*(int *)(iVar1 + 0x30) == 0) && (*(int *)(iVar2 + 0x30) != 0)) {
    iVar1 = avcodec_copy_context();
    if (-1 < iVar1) {
      uVar3 = *(undefined4 *)(param_2 + 0x1a8);
      *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_2 + 0x1a4);
      *(undefined4 *)(param_1 + 0x1a8) = uVar3;
      uVar3 = *(undefined4 *)(param_2 + 0x60);
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
      *(undefined4 *)(param_1 + 0x60) = uVar3;
      uVar3 = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
      *(undefined4 *)(param_1 + 0x2c) = uVar3;
      uVar3 = *(undefined4 *)(param_2 + 0x54);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
      *(undefined4 *)(param_1 + 0x54) = uVar3;
      return 0;
    }
  }
  else {
    __n = *(size_t *)(iVar2 + 100);
    if (*(int *)(iVar1 + 100) < (int)__n) {
      iVar1 = FUN_0009f3a4(iVar1,__n,__n,*(int *)(iVar1 + 100),param_4);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar2 = *(int *)(param_2 + 8);
      iVar1 = *(int *)(param_1 + 8);
      __n = *(size_t *)(iVar2 + 100);
    }
    memcpy(*(void **)(iVar1 + 0x60),*(void **)(iVar2 + 0x60),__n);
    iVar1 = 0;
  }
  return iVar1;
}
