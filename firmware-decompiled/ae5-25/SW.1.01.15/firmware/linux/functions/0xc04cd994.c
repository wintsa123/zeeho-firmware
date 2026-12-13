// 功能：功能未能确认；可见对 warn_slowpath_null、disableIRQinterrupts 的调用。
// 名称：kernfs_notify
// 地址：0xc04cd994
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_notify(int param_1)

{
  int iVar1;

  if ((*(ushort *)(param_1 + 0x44) & 0xf) != 2) {
    warn_slowpath_null("fs/kernfs/file.c",0x37c);
    return;
  }
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x38) == 0) {
    kernfs_get();
    iVar1 = param_1;
    *(int *)(param_1 + 0x38) = DAT_c0819e50;
    DAT_c0819e50 = iVar1;
    queue_work_on(1,0,&DAT_c0819e54);
    return;
  }
  return;
}
