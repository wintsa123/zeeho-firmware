// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_free_data，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015474
// 地址：0x15474
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00015474(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (uint)*(ushort *)(param_2 + 0x72);
  uVar1 = *(uint *)(param_2 + 8);
  if (*(short *)(param_2 + 0x72) < 0) {
    *(uint *)(param_2 + 8) = uVar1 & 0xffffe7fa;
    png_free_data(param_1,param_2,0x10,0xffffffff);
    return;
  }
  if ((int)(uVar2 << 0x18) < 0) {
    uVar1 = uVar1 | 0x800;
  }
  else {
    uVar1 = uVar1 & 0xfffff7ff;
  }
  if ((int)(uVar2 << 0x1e) < 0) {
    uVar1 = uVar1 | 4;
  }
  else {
    uVar1 = uVar1 & 0xfffffffb;
  }
  if ((int)(uVar2 << 0x1f) < 0) {
    uVar1 = uVar1 | 1;
  }
  else {
    uVar1 = uVar1 & 0xfffffffe;
  }
  *(uint *)(param_2 + 8) = uVar1;
  return;
}
