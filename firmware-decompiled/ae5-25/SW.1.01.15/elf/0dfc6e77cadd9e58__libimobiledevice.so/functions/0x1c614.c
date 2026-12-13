// 功能：将调用转交给 FUN_0001c28c。
// 名称：mobilebackup_send_backup_file_received
// 地址：0x1c614
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void mobilebackup_send_backup_file_received(undefined4 param_1)

{
  FUN_0001c28c(param_1,"kBackupMessageBackupFileReceived",0);
  return;
}
