// 功能：内部函数：作为内部辅助例程执行数据处理；调用 crc32，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014c6c
// 地址：0x14c6c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00014c6c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x264) << 2 < 0) {
    if ((*(uint *)(param_1 + 0x1c0) & 0x300) == 0x300) {
      return;
    }
  }
  else if ((int)(*(uint *)(param_1 + 0x1c0) << 0x14) < 0) {
    return;
  }
  if (param_3 != 0) {
    uVar1 = crc32(*(undefined4 *)(param_1 + 0x288));
    *(undefined4 *)(param_1 + 0x288) = uVar1;
  }
  return;
}
