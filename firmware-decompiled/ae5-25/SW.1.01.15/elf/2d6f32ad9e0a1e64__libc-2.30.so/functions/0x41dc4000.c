// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _dl_addr、coprocessor_movefromRt、__tunable_get_val，操作全局量 DAT_41e61758、LAB_41dc3958_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc4000
// 地址：0x41dc4000
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc4000(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [16];

  if (DAT_41e61758 < 0) {
    DAT_41e61758 = 0;
    if ((_dl_open_hook != 0) ||
       ((iVar2 = _dl_addr(0x41dc4001,auStack_20,&local_28), iVar2 != 0 &&
        (*(int *)(local_28 + 0x18) != 0)))) {
      __morecore = &LAB_41dc3958_1;
    }
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    puVar1 = &DAT_41e61c68;
    *(undefined4 **)((undefined *)0x20 + iVar2) = &DAT_41e61c34;
    do {
      puVar1[2] = puVar1;
      puVar1[3] = puVar1;
      puVar1 = puVar1 + 2;
    } while (puVar1 != (undefined4 *)0x41e62060);
    DAT_41e61c68 = &DAT_41e61c68;
    DAT_41e62e78 = 0x40;
    DAT_41e61c3c = 0;
    __tunable_get_val(0xc,auStack_24,&LAB_41dc48b4_1);
    __tunable_get_val(0,auStack_24,&LAB_41dc3888_1);
    __tunable_get_val(0x10,auStack_24,&LAB_41dc389c_1);
    __tunable_get_val(2,auStack_24,&LAB_41dc385c_1);
    __tunable_get_val(5,auStack_24,&LAB_41dc38ac_1);
    __tunable_get_val(8,auStack_24,&LAB_41dc3874_1);
    __tunable_get_val(0x13,auStack_24,&LAB_41dc38c0_1);
    __tunable_get_val(1,auStack_24,&LAB_41dc38d0_1);
    __tunable_get_val(10,auStack_24,&LAB_41dc38e0_1);
    __tunable_get_val(0xe,auStack_24,&LAB_41dc3914_1);
    __tunable_get_val(4,auStack_24,&LAB_41dc3928_1);
    __tunable_get_val(9,auStack_24,&LAB_41dc3938_1);
    if (__malloc_initialize_hook != (code *)0x0) {
      (*__malloc_initialize_hook)();
    }
    DAT_41e61758 = 1;
  }
  return;
}
