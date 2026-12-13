// 功能：功能未能确认；同时设置行程通道的两项累计值，输入为全一位模式时将两项清零。
// 名称：FUN_08031678
// 地址：0x8031678
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08031678(uint param_1,int param_2)

{
  if (param_1 < 4) {
    if (param_2 == -1) {
      *(undefined4 *)(param_1 * 0x2c + 0x20000260) = 0;
      *(undefined4 *)(param_1 * 0x2c + 0x2000025c) = 0;
      return;
    }
    *(int *)(param_1 * 0x2c + 0x20000260) = param_2;
    *(int *)(param_1 * 0x2c + 0x2000025c) = param_2;
  }
  return;
}
