// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：fb_mmap
// 地址：0xc054a380
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fb_mmap(int param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar4 = (&DAT_c0800bdc)[*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) & 0xfffff];
  if ((*(int *)(param_1 + 0x78) != iVar4 || iVar4 == 0) ||
     (iVar5 = *(int *)(iVar4 + 0x220), iVar5 == 0)) {
    return 0xffffffed;
  }
  iVar7 = iVar4 + 0x18;
  mutex_lock(iVar7);
  pcVar2 = *(code **)(iVar5 + 0x48);
  if (pcVar2 != (code *)0x0) {
    uVar1 = (*pcVar2)(iVar4,param_2);
    mutex_unlock(iVar7);
    return uVar1;
  }
  uVar6 = *(uint *)(iVar4 + 0xd4);
  iVar5 = *(int *)(iVar4 + 0xd8);
  uVar3 = (uVar6 & 0xfff) + iVar5 + 0xfff;
  if (uVar3 >> 0xc <= *(uint *)(param_2 + 0x4c)) {
    if (*(int *)(iVar4 + 0x84) != 0) {
      mutex_unlock(iVar7);
      return 0xffffffea;
    }
    *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) - (uVar3 >> 0xc);
    uVar6 = *(uint *)(iVar4 + 0xf4);
    iVar5 = *(int *)(iVar4 + 0xf8);
  }
  mutex_unlock(iVar7);
  uVar3 = vm_get_page_prot(*(undefined4 *)(param_2 + 0x28));
  *(uint *)(param_2 + 0x24) = uVar3 & 0xffffffc3 | 4;
  uVar1 = vm_iomap_memory(param_2,uVar6,iVar5);
  return uVar1;
}
