// 功能：功能未能确认；可见对 locks_alloc_lock、locks_free_lock 的调用。
// 名称：lease_alloc
// 地址：0xc04bf010
// 组件：Linux
// 反编译器：Ghidra 12.2

int lease_alloc(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_10;

  uStack_10 = param_4;
  iVar1 = locks_alloc_lock();
  iVar3 = -0xc;
  if (iVar1 != 0) {
    if (param_2 < 3) {
      *(char *)(iVar1 + 0x24) = (char)param_2;
      *(undefined4 *)(iVar1 + 0x1c) = param_1;
      uVar2 = *(undefined4 *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x1ec);
      *(undefined4 *)(iVar1 + 0x3c) = param_1;
      *(undefined **)(iVar1 + 0x60) = &DAT_c06d3d54;
      *(undefined4 *)(iVar1 + 0x28) = uVar2;
      *(undefined4 *)(iVar1 + 0x20) = 0x20;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x48) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x4c) = 0x7fffffff;
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      iVar3 = iVar1;
    }
    else {
      locks_free_lock();
      iVar3 = -0x16;
    }
  }
  return iVar3;
}
