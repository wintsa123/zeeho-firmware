// 功能：功能未能确认；函数体调用了 FUN_00070c50。
// 名称：xmlExpDump
// 地址：0x759c0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlExpDump(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  FUN_00070c50(param_1,param_2,0);
  return;
}
