// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit、QPersistentModelIndex::QPersistentModelIndex，操作全局量 DAT_41a3a67c、DAT_41a3a678，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419251cc
// 地址：0x419251cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419251cc(int param_1,QModelIndex *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  QPersistentModelIndex aQStack_24 [8];

  DataMemoryBarrier(0x1b);
  uVar3 = DAT_41a3a67c & 1;
  if (((DAT_41a3a67c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_41a3a67c), iVar1 != 0)) {
    DAT_41a3a678 = (undefined1)uVar3;
    DAT_41a3a670 = uVar3;
    DAT_41a3a674 = uVar3;
    __cxa_guard_release(&DAT_41a3a67c);
    __aeabi_atexit(&DAT_41a3a670,FUN_4192988c + 1,&DAT_41a3a3e0);
  }
  if (*(int *)(*(int *)(param_1 + 0x1bc) + 0xc) != 0) {
    QPersistentModelIndex::QPersistentModelIndex(aQStack_24,param_2);
    piVar2 = (int *)FUN_419298ae(param_1 + 0x1bc,aQStack_24,0);
    iVar1 = *piVar2;
    QPersistentModelIndex::~QPersistentModelIndex(aQStack_24);
    if (*(int *)(param_1 + 0x1bc) != iVar1) {
      return (undefined4 *)(iVar1 + 0xc);
    }
  }
  return &DAT_41a3a670;
}
