// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_free_data，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42055688
// 地址：0x42055688
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42055688(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (uint)*(ushort *)(param_2 + 0x72);
  if ((int)(uVar1 << 0x10) < 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffe7fa;
    png_free_data(param_1,param_2,0x10,0xffffffff);
    return;
  }
  if ((int)(uVar1 << 0x18) < 0) {
    uVar2 = *(uint *)(param_2 + 8) | 0x800;
  }
  else {
    uVar2 = *(uint *)(param_2 + 8) & 0xfffff7ff;
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    uVar2 = uVar2 | 4;
  }
  else {
    uVar2 = uVar2 & 0xfffffffb;
  }
  if ((int)(uVar1 << 0x1f) < 0) {
    uVar2 = uVar2 | 1;
  }
  else {
    uVar2 = uVar2 & 0xfffffffe;
  }
  *(uint *)(param_2 + 8) = uVar2;
  return;
}
