// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_0007ee12、FUN_00020888、FUN_000257a0、FUN_0007ec34，使用字符串 "KaY: participant removed"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008136c
// 地址：0x8136c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008136c(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  void *__ptr;
  int iVar3;
  int *piVar4;
  void *__ptr_00;
  void *__ptr_01;
  undefined4 extraout_r1;
  void *__ptr_02;

  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  FUN_000204c8(2,"KaY: participant removed");
  __ptr = (void *)FUN_0007ee12(param_1,param_2,*(undefined4 *)(param_2 + 0x20));
  if (__ptr == (void *)0x0) {
    FUN_00020888(2,"KaY: participant is not found",param_2,*(undefined4 *)(param_2 + 0x20));
    return;
  }
  FUN_000257a0(0x8169d,__ptr,0);
  FUN_0007ec34((int)__ptr + 0x68);
  while (iVar3 = *(int *)((int)__ptr + 0x58), iVar3 != (int)__ptr + 0x58) {
    FUN_0007ec34(iVar3,iVar3 + -0x2c);
    free(__ptr_00);
  }
  while (iVar3 = *(int *)((int)__ptr + 0x60), iVar3 != (int)__ptr + 0x60) {
    FUN_0007ec34(iVar3,iVar3 + -0x2c);
    free(__ptr_01);
  }
  while (iVar3 = *(int *)((int)__ptr + 0xe4), iVar3 != (int)__ptr + 0xe4) {
    FUN_0007ec34(iVar3,iVar3 + -0x34);
    FUN_0007f2d0(extraout_r1);
  }
  while (*(int *)((int)__ptr + 0xec) != (int)__ptr + 0xec) {
    FUN_0007fc00((int)__ptr + 0x138,*(int *)((int)__ptr + 0xec) + -0x14);
  }
  __ptr_02 = *(void **)((int)__ptr + 0xf4);
  FUN_000204c8(2,"KaY: Delete transmit SC");
  piVar4 = *(int **)((int)__ptr_02 + 0x20);
  piVar2 = (int *)*piVar4;
  while( true ) {
    piVar1 = piVar2;
    if (piVar4 == (int *)((int)__ptr_02 + 0x20)) break;
    FUN_0007f330(*(undefined4 *)((int)__ptr + 0x138));
    piVar2 = (int *)*piVar1;
    piVar4 = piVar1;
  }
  FUN_000825bc(*(undefined4 *)((int)__ptr + 0x138),__ptr_02);
  free(__ptr_02);
  free(__ptr);
  return;
}
