// 功能：mark 延迟销毁工作函数：与 fsnotify_mark_destroy_list 相同地清理全局销毁链表，先在本地摘取全部节点、srcu 同步后逐个 fsnotify_put_mark 释放
// 名称：fsnotify_mark_destroy_workfn
// 地址：0xc04b95c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_mark_destroy_workfn(void)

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
