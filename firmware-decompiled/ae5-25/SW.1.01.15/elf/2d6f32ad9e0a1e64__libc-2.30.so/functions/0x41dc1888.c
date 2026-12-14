// 功能：实现 __uflow：处理相关业务逻辑；调用 _IO_switch_to_get_mode、FUN_41dc16e4、_IO_free_backup_area、FUN_41dc1600、FUN_41dbf290，操作全局量 LAB_41dc18f8，根据条件分支处理，返回处理结果。
// 名称：__uflow
// 地址：0x41dc1888
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __uflow(_IO_FILE *param_1)

{
  int iVar1;
  byte *pbVar2;

  if (param_1->_mode == 0) {
    param_1->_mode = -1;
  }
  else if (param_1->_mode != -1) {
    return -1;
  }
  if ((param_1->_flags << 0x14 < 0) && (iVar1 = _IO_switch_to_get_mode(param_1), iVar1 == -1)) {
    return -1;
  }
  pbVar2 = (byte *)param_1->_IO_read_ptr;
  if (pbVar2 < param_1->_IO_read_end) {
LAB_41dc18f8:
    param_1->_IO_read_ptr = (char *)(pbVar2 + 1);
    return (uint)*pbVar2;
  }
  if (param_1->_flags << 0x17 < 0) {
    FUN_41dc16e4(param_1);
    pbVar2 = (byte *)param_1->_IO_read_ptr;
    if (pbVar2 < param_1->_IO_read_end) goto LAB_41dc18f8;
  }
  if (param_1->_markers == (_IO_marker *)0x0) {
    if (param_1->_IO_save_base != (char *)0x0) {
      _IO_free_backup_area(param_1);
    }
  }
  else {
    iVar1 = FUN_41dc1600(param_1);
    if (iVar1 != 0) {
      return -1;
    }
  }
  iVar1 = param_1[1]._flags;
  if (0x5e7 < iVar1 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
                    /* WARNING: Could not recover jumptable at 0x41dc18da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(iVar1 + 0x14))(param_1);
  return iVar1;
}
