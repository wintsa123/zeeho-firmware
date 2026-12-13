// 功能：功能未能确认；可见对 down_write、__remove_shared_vm_struct 的调用。
// 名称：unlink_file_vma
// 地址：0xc047e230
// 组件：Linux
// 反编译器：Ghidra 12.2

void unlink_file_vma(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar1 + 0x8c);
  iVar2 = iVar3 + 0x14;
  down_write(iVar2);
  __remove_shared_vm_struct(param_1,iVar1,iVar3);
  up_write(iVar2);
  return;
}
