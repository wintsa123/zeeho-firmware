// 功能：实现 _IO_file_finish：处理相关业务逻辑；调用 _IO_do_write、_IO_wdo_write、FUN_41dbf290、_IO_default_finish，根据条件分支处理。
// 名称：_IO_file_finish
// 地址：0x41dc097c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_file_finish(int *param_1)

{
  int iVar1;

  if (param_1[0xe] != -1) {
    if (param_1[0x1b] < 1) {
      _IO_do_write(param_1,param_1[4],param_1[5] - param_1[4]);
    }
    else {
      iVar1 = *(int *)(param_1[0x17] + 0xc);
      _IO_wdo_write(param_1,iVar1,*(int *)(param_1[0x17] + 0x10) - iVar1 >> 2);
    }
    if (-1 < *param_1 << 0x19) {
      iVar1 = param_1[0x26];
      if (0x5e7 < iVar1 + 0xbe1a03f8U) {
        FUN_41dbf290();
      }
      (**(code **)(iVar1 + 0x44))(param_1);
    }
  }
  _IO_default_finish(param_1,0);
  return;
}
