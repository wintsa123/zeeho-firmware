// 功能：内部函数：作为内部辅助例程执行数据处理；调用 crc32，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42054d2c
// 地址：0x42054d2c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42054d2c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x264) & 0x20000000) == 0) {
    if ((int)(*(uint *)(param_1 + 0x1c0) << 0x14) < 0) {
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x1c0) & 0x300) == 0x300) {
    return;
  }
  if (param_3 != 0) {
    uVar1 = crc32(*(undefined4 *)(param_1 + 0x280));
    *(undefined4 *)(param_1 + 0x280) = uVar1;
  }
  return;
}
