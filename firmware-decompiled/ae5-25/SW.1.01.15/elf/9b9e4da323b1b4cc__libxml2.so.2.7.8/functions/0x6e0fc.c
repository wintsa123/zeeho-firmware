// 功能：将调用转交给 __xmlRaiseError。
// 名称：FUN_0006e0fc
// 地址：0x6e0fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006e0fc(undefined4 param_1)

{
  __xmlRaiseError(0,0,0,0,0,0x15,0x7a3,2,0,0,0,0,0,0,0,
                  "Relative namespace UR is invalid here : %s\n",param_1);
  return;
}
