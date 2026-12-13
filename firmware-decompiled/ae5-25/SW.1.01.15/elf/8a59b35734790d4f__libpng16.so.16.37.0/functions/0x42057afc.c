// 功能：功能未能确认；函数体调用了 FUN_42057950。
// 名称：FUN_42057afc
// 地址：0x42057afc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42057afc(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 - 1U < 8) {
    FUN_42057950(param_1 + (param_2 + 0x7ffffff) * 0x20,0x20,0,param_3);
    return;
  }
  return;
}
