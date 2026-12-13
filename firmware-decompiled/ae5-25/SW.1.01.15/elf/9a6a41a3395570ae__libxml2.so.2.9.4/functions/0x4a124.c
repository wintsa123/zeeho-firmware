// 功能：功能未能确认；可见对 xmlFreeProp 的调用。
// 名称：xmlFreePropList
// 地址：0x4a124
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreePropList(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x18);
    xmlFreeProp(param_1);
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}
