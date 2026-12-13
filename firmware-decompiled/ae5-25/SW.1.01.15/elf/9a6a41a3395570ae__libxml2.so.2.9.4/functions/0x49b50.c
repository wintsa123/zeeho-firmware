// 功能：功能未能确认；函数体调用了 FUN_00049b30。
// 名称：xmlSetListDoc
// 地址：0x49b50
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSetListDoc(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0x12)) {
    return;
  }
  FUN_00049b30();
  return;
}
