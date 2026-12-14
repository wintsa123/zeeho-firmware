// 功能：实现 _IO_doallocbuf：处理相关业务逻辑；调用 FUN_41dbf290、free，根据条件分支处理，读写参数对象字段。
// 名称：_IO_doallocbuf
// 地址：0x41dc1960
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_doallocbuf(uint *param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1[7] != 0) {
    return;
  }
  uVar2 = *param_1;
  if ((-1 < (int)(uVar2 << 0x1e)) || (0 < (int)param_1[0x1b])) {
    uVar2 = param_1[0x26];
    if (0x5e7 < uVar2 + 0xbe1a03f8) {
      FUN_41dbf290();
    }
    iVar1 = (**(code **)(uVar2 + 0x34))(param_1);
    if (iVar1 != -1) {
      return;
    }
    uVar2 = *param_1;
    if (((void *)param_1[7] != (void *)0x0) && (-1 < (int)(uVar2 << 0x1f))) {
      free((void *)param_1[7]);
      uVar2 = *param_1;
    }
  }
  param_1[7] = (int)param_1 + 0x47;
  *param_1 = uVar2 | 1;
  param_1[8] = (uint)(param_1 + 0x12);
  return;
}
