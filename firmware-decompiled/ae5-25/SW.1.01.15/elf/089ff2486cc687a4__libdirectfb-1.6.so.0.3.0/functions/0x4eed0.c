// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_core_shmpool、fusion_shcalloc、direct_messages_warn，使用字符串 "allocate_device_keymap"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004eed0
// 地址：0x4eed0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0004eed0(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  int iVar5;
  int iVar6;

  uVar1 = dfb_core_shmpool();
  iVar6 = *param_2;
  iVar5 = (*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x18)) + 1;
  puVar2 = (undefined4 *)fusion_shcalloc(uVar1,iVar5,0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    direct_messages_warn("allocate_device_keymap","input.c",0x4ff,"out of memory");
    return;
  }
  if (0 < iVar5) {
    puVar3 = puVar2;
    do {
      puVar4 = puVar3 + 7;
      *puVar3 = 0xffffffff;
      puVar3 = puVar4;
    } while (puVar4 != puVar2 + iVar5 * 7);
  }
  *(int *)(iVar6 + 0x80) = iVar5;
  *(undefined4 **)(iVar6 + 0x84) = puVar2;
  *(undefined4 *)(iVar6 + 0x78) = *(undefined4 *)(iVar6 + 0x18);
  *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(iVar6 + 0x1c);
  return;
}
