// 功能：通过表中偏移 4 处的函数指针转发调用。
// 名称：FUN_ram_02e01d4a
// 地址：0x2e01d4a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e01d4a(int *param_1,int param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 4))(param_1[1],*(code **)(*param_1 + 4),param_2,param_2 >> 0x1f,param_3);
  return;
}
