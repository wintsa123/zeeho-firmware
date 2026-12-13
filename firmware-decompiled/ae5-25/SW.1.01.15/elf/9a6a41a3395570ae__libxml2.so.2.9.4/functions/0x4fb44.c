// 功能：功能未能确认；函数体调用了 FUN_0004f074。
// 名称：xmlHashScanFull
// 地址：0x4fb44
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlHashScanFull(int *param_1,int param_2)

{
  if ((param_1 == (int *)0x0 || param_2 == 0) || (*param_1 == 0)) {
    return;
  }
  FUN_0004f074();
  return;
}
