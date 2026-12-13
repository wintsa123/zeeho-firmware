// 功能：将调用转交给 __xmlRaiseError。
// 名称：FUN_0006e6b0
// 地址：0x6e6b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006e6b0(undefined4 param_1)

{
  __xmlRaiseError(0,0,0,0,0,0x15,0x7a1,2,0,0,"processing node",0,0,0,0,
                  "Node %s is invalid here : %s\n",param_1,"processing node");
  return;
}
