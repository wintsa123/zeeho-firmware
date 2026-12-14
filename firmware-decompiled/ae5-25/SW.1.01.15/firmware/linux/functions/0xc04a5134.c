// 功能：mnt_free_id：释放 mount 的 id 号，调用 ida_remove(&mnt_id_ida, mnt_id)；用于 mount 销毁时回收 id。
// 名称：mnt_free_id
// 地址：0xc04a5134
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mnt_free_id(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x94);
  ida_remove(0xc0844870,iVar1,param_3,param_4,param_4);
  if (iVar1 < _DAT_c084488c) {
    _DAT_c084488c = iVar1;
  }
  return;
}
