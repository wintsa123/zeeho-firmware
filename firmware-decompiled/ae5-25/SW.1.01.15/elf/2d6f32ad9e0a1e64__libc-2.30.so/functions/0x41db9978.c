// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _IO_free_backup_area、_IO_free_wbackup_area、FUN_41dbf290，根据条件分支处理。
// 名称：FUN_41db9978
// 地址：0x41db9978
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41db9978(_IO_FILE *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  code *pcVar1;
  int iVar2;

  if (param_1->_mode < 1) {
    if (param_1->_IO_save_base != (char *)0x0) {
      _IO_free_backup_area(param_1);
    }
  }
  else if (*(int *)((int)param_1->__pad2 + 0x20) != 0) {
    _IO_free_wbackup_area();
  }
  iVar2 = param_1[1]._flags;
  if (0x5e7 < iVar2 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  pcVar1 = *(code **)(iVar2 + 0x24);
  (*pcVar1)(param_1,pcVar1,param_3,param_4,0,param_5);
  return;
}
