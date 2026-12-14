// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x270、0x254。
// 名称：FUN_00197ec8
// 地址：0x197ec8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00197ec8(int param_1,int param_2)

{
  byte bVar1;

  bVar1 = 1;
  if (param_2 != 1) {
    if (param_2 == 2) {
      if (*(int *)(*(int *)(param_1 + 0x270) + 0x44) << 0x16 < 0) {
        return;
      }
      bVar1 = 1;
    }
    else {
      bVar1 = 0;
    }
  }
  if ((*(byte *)(param_1 + 0x254) & 1) != bVar1) {
    *(byte *)(param_1 + 0x254) = *(byte *)(param_1 + 0x254) & 0xfe | bVar1;
  }
  return;
}
