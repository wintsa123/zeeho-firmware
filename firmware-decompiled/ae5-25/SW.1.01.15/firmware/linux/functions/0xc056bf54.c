// 功能：功能未能确认；可见对 mutex_lock、disableIRQinterrupts 的调用。
// 名称：gckOS_FreeNonPagedMemory
// 地址：0xc056bf54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gckOS_FreeNonPagedMemory(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *extraout_r2;
  undefined4 *puVar3;
  int extraout_r3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  if (param_2 == 0 || (param_3 == (undefined4 *)0x0 || param_4 == 0)) {
    return 0xffffffff;
  }
  iVar4 = 0;
  puVar3 = param_3;
  if (*(int *)(param_1 + 8) != 0) {
    mutex_lock();
    puVar3 = extraout_r2;
    iVar4 = extraout_r3;
  }
  iVar1 = param_3[2];
  iVar2 = param_3[3] * 0x1000;
  iVar6 = 0;
  if (iVar2 != 0) {
    iVar6 = iVar1 + 0x40000000 + iVar2;
    do {
      iVar4 = ((uint)(iVar6 - iVar2) >> 0xc) * 0x20;
      disableIRQinterrupts();
      puVar3 = (undefined4 *)(*(uint *)(_DAT_c08424f8 + iVar4) & 0xfffffbff);
      *(undefined4 **)(_DAT_c08424f8 + iVar4) = puVar3;
      iVar2 = iVar2 + -0x1000;
    } while (iVar2 != 0);
    iVar1 = param_3[2];
    iVar6 = param_3[3] << 0xc;
  }
  free_pages(iVar1,0x20 - LZCOUNT(iVar6 - 1U >> 0xc),puVar3,iVar4,param_4);
  _DestoryKernelVirtualMapping(*param_3);
  for (iVar4 = param_3[8]; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x10)) {
  }
  if (*(undefined4 **)(param_1 + 0x10) == param_3) {
    iVar4 = param_3[10];
    *(int *)(param_1 + 0x10) = iVar4;
    if (iVar4 != 0) goto LAB_c056bfee;
    uVar5 = 0;
  }
  else {
    iVar4 = param_3[10];
    *(int *)(param_3[9] + 0x28) = iVar4;
    if (*(undefined4 **)(param_1 + 0x14) != param_3) {
      *(undefined4 *)(iVar4 + 0x24) = param_3[9];
      goto LAB_c056bfee;
    }
    uVar5 = param_3[9];
  }
  *(undefined4 *)(param_1 + 0x14) = uVar5;
LAB_c056bfee:
  if (*(int *)(param_1 + 8) != 0) {
    mutex_unlock();
  }
  iVar4 = param_3[8];
  if (iVar4 != 0) {
    iVar6 = iVar4;
    while( true ) {
      iVar1 = *(int *)(iVar6 + 0x10);
      if (iVar4 == iVar6) {
        param_3[8] = iVar1;
      }
      else {
        do {
          iVar2 = iVar4;
          iVar4 = *(int *)(iVar2 + 0x10);
        } while (iVar4 != iVar6);
        *(int *)(iVar2 + 0x10) = iVar1;
      }
      kfree();
      if (iVar1 == 0) break;
      iVar4 = param_3[8];
      iVar6 = iVar1;
    }
  }
  kfree(param_3);
  return 0;
}
