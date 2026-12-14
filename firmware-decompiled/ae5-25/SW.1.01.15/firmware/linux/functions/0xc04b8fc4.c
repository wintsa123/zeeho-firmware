// 功能：释放 fsnotify mark（若挂起销毁标志）：清除 mark->flags 的 0x10 位，调用 group ops 的 free_mark 回调，并把 mark 的销毁节点挂入全局延迟销毁链表 DAT_c0819b2c，返回 1 表示已入队；无该标志返回 0
// 名称：__fsnotify_free_mark
// 地址：0xc04b8fc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __fsnotify_free_mark(int param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;

  if ((*(uint *)(param_1 + 0x24) & 0x10) == 0) {
    return 0;
  }
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xffffffef;
  pcVar3 = *(code **)(*(int *)(*(int *)(param_1 + 8) + 4) + 8);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)();
  }
  iVar2 = DAT_c0819b2c;
  piVar1 = (int *)(DAT_c0819b2c + 4);
  DAT_c0819b2c = param_1 + 0xc;
  *piVar1 = param_1 + 0xc;
  *(int *)(param_1 + 0xc) = iVar2;
  *(int **)(param_1 + 0x10) = &DAT_c0819b2c;
  return 1;
}
