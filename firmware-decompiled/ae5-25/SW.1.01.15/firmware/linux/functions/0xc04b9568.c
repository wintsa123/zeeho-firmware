// 功能：批量销毁延迟释放的 marks：把全局销毁链表 DAT_c0819b2c 接到本地栈链表，synchronize_srcu 等待读侧宽限期后逐个摘链并 fsnotify_put_mark 释放
// 名称：fsnotify_mark_destroy_list
// 地址：0xc04b9568
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_mark_destroy_list(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puStack_18;
  undefined4 uStack_14;

  DAT_c0819b2c[1] = &puStack_18;
  puStack_18 = DAT_c0819b2c;
  uStack_14 = DAT_c0819b30;
  *DAT_c0819b30 = &puStack_18;
  DAT_c0819b2c = &DAT_c0819b2c;
  DAT_c0819b30 = &DAT_c0819b2c;
  synchronize_srcu(0xc08448f4);
  puVar1 = (undefined4 *)*puStack_18;
  puVar3 = puStack_18;
  if ((undefined4 **)puStack_18 != &puStack_18) {
    do {
      puVar2 = puVar1;
      puVar1 = (undefined4 *)puVar3[1];
      puVar2[1] = puVar1;
      *puVar1 = puVar2;
      *puVar3 = puVar3;
      puVar3[1] = puVar3;
      fsnotify_put_mark();
      puVar1 = (undefined4 *)*puVar2;
      puVar3 = puVar2;
    } while ((undefined4 **)puVar2 != &puStack_18);
  }
  return;
}
