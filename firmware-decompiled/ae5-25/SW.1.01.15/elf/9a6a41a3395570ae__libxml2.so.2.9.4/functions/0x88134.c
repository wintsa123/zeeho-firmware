// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：xmlAutomataSetFlags
// 地址：0x88134
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlAutomataSetFlags(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x4c) = param_2 | *(uint *)(param_1 + 0x4c);
  }
  return;
}
