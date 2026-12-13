// 功能：功能未能确认；可见对 _IO_default_pbackfail 的调用。
// 名称：_IO_str_pbackfail
// 地址：0x41dc2a0c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _IO_str_pbackfail(uint *param_1,int param_2)

{
  undefined4 uVar1;

  if (((uint)(param_2 != -1) & *param_1 >> 3) == 0) {
    uVar1 = _IO_default_pbackfail();
    return uVar1;
  }
  return 0xffffffff;
}
