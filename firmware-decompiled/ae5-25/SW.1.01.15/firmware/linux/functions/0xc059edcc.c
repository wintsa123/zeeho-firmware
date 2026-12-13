// 功能：功能未能确认；SCSI的添加路径（scsi_proc_hostdir_add），调用 mutex_lock、proc_mkdir、mutex_unlock。
// 名称：scsi_proc_hostdir_add
// 地址：0xc059edcc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scsi_proc_hostdir_add(int param_1)

{
  char cVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x58) == 0) {
    return;
  }
  mutex_lock(&DAT_c08229f0);
  cVar1 = *(char *)(param_1 + 0x86);
  *(char *)(param_1 + 0x86) = cVar1 + '\x01';
  if (cVar1 == '\0') {
    iVar2 = proc_mkdir(*(undefined4 *)(param_1 + 0x68),_DAT_c0849a68);
    *(int *)(param_1 + 0x6c) = iVar2;
    if (iVar2 == 0) {
      printk(&DAT_c076c7e0,"scsi_proc_hostdir_add",*(undefined4 *)(param_1 + 0x68));
    }
  }
  mutex_unlock(&DAT_c08229f0);
  return;
}
