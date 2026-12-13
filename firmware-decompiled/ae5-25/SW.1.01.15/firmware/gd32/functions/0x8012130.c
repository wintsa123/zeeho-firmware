// 功能：根据第三个参数选择 GPIO 清零或置位寄存器，一次写入指定引脚掩码。
// 名称：FUN_08012130
// 地址：0x8012130
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012130(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x14) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}
