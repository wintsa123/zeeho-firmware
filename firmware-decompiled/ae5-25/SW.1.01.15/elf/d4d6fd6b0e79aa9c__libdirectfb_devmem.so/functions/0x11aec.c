// 功能：功能未能确认；可见对 direct_messages_bug、fusion_shfree 的调用。
// 名称：dfb_surfacemanager_deallocate
// 地址：0x11aec
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

undefined4
dfb_surfacemanager_deallocate(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_2 + 0x10) == 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("free_chunk","surfacemanager.c",0x1f6,"freeing free chunk",param_4);
    }
  }
  else {
    iVar2 = *(int *)(param_2 + 0x1c);
    if (*(int *)(*(int *)(param_2 + 0x10) + 0xcc) == 3) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_2 + 8);
    }
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(int *)(param_1 + 0x18) = iVar1 + -1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
      iVar3 = *(int *)(param_2 + 0x20);
      iVar1 = *(int *)(param_2 + 8);
      *(int *)(iVar2 + 0x20) = iVar3;
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + iVar1;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x1c) = iVar2;
      }
      fusion_shfree(*(undefined4 *)(param_1 + 4));
      param_2 = iVar2;
    }
    iVar2 = *(int *)(param_2 + 0x20);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
      iVar1 = *(int *)(iVar2 + 0x20);
      iVar3 = *(int *)(iVar2 + 8);
      *(int *)(param_2 + 0x20) = iVar1;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar3;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x1c) = param_2;
      }
      fusion_shfree(*(undefined4 *)(param_1 + 4),iVar2);
      return 0;
    }
  }
  return 0;
}
