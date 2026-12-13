// 功能：功能未能确认；可见将 0x16add 写入 param_1 偏移 0x118 处的操作。
// 名称：FUN_00016dd8
// 地址：0x16dd8
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_00016dd8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00013fc0();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x118) = 0x16add;
    FUN_00016adc(param_1,param_2,param_3,param_4);
    return;
  }
  return;
}
