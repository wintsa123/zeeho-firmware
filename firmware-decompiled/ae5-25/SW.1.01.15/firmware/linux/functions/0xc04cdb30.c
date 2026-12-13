// 功能：功能未能确认；可见对 kernfs_put_active 的调用。
// 名称：kernfs_seq_stop_active
// 地址：0xc04cdb30
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_seq_stop_active(int param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x48);
  iVar2 = *piVar3;
  pcVar1 = *(code **)(*(int *)(iVar2 + 0x28) + 0xc);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
    iVar2 = *piVar3;
  }
  kernfs_put_active(iVar2);
  return;
}
