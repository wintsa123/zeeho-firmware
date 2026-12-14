// 功能：实现 _IO_wdoallocbuf：处理相关业务逻辑；调用 _IO_wsetb，根据条件分支处理。
// 名称：_IO_wdoallocbuf
// 地址：0x41dbb470
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_wdoallocbuf(int *param_1)

{
  int iVar1;

  iVar1 = param_1[0x17];
  if (*(int *)(iVar1 + 0x18) != 0) {
    return;
  }
  if (-1 < *param_1 << 0x1e) {
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x90) + 0x34))();
    if (iVar1 != -1) {
      return;
    }
    iVar1 = param_1[0x17];
  }
  _IO_wsetb(param_1,iVar1 + 0x8c,iVar1 + 0x90,0);
  return;
}
