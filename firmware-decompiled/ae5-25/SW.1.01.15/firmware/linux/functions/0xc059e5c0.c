// 功能：功能未能确认；可见对 scsi_dev_info_list_find、kfree 的调用。
// 名称：scsi_dev_info_list_del_keyed
// 地址：0xc059e5c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * scsi_dev_info_list_del_keyed(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = (int *)scsi_dev_info_list_find();
  if (piVar1 < (int *)0xfffff001) {
    piVar3 = (int *)piVar1[1];
    iVar2 = *piVar1;
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar1 = 0x100;
    piVar1[1] = 0x200;
    kfree();
    piVar1 = (int *)0x0;
  }
  return piVar1;
}
