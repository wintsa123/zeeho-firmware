// 功能：功能未能确认；通过 param_1 + 0x10 处的函数指针间接调用。
// 名称：DirectProbeInterface
// 地址：0x18624
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

bool DirectProbeInterface(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = (**(code **)(param_1 + 0x10))(param_2);
  return iVar1 == 0;
}
