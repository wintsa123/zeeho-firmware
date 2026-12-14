// 功能：实现 _IO_seekmark：处理相关业务逻辑；调用 FUN_41dc1704、FUN_41dc16e4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_IO_seekmark
// 地址：0x41dc259c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _IO_seekmark(int *param_1,int param_2)

{
  int iVar1;

  if (*(int **)(param_2 + 4) != param_1) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 < 0) {
    if (-1 < *param_1 << 0x17) {
      FUN_41dc1704();
      iVar1 = *(int *)(param_2 + 8);
    }
    param_1[1] = iVar1 + param_1[2];
    return 0;
  }
  if (*param_1 << 0x17 < 0) {
    FUN_41dc16e4();
    param_1[1] = *(int *)(param_2 + 8) + param_1[3];
  }
  else {
    param_1[1] = iVar1 + param_1[3];
  }
  return 0;
}
