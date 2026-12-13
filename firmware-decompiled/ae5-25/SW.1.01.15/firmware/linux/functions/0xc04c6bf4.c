// 功能：功能未能确认；可见对 setattr_prepare、setattr_copy 的调用。
// 名称：proc_notify_change
// 地址：0xc04c6bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_notify_change(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;

  puVar3 = *(undefined2 **)(param_1 + 0x28);
  iVar4 = *(int *)(puVar3 + -0xe);
  iVar1 = setattr_prepare();
  if (iVar1 == 0) {
    setattr_copy(puVar3,param_2);
    __mark_inode_dirty(puVar3,7);
    uVar2 = *(undefined4 *)(puVar3 + 4);
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(puVar3 + 2);
    *(undefined4 *)(iVar4 + 0x10) = uVar2;
    *(undefined2 *)(iVar4 + 4) = *puVar3;
  }
  return iVar1;
}
