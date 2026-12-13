// 功能：功能未能确认；可见对 xmlHashLookup 的调用。
// 名称：xmlGetID
// 地址：0x4e0e8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlGetID(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((((param_1 == 0) || (param_2 == 0)) || (*(int *)(param_1 + 0x40) == 0)) ||
     (iVar2 = xmlHashLookup(), iVar2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar2 + 8);
    if (*(int *)(iVar2 + 8) == 0) {
      iVar1 = param_1;
    }
  }
  return iVar1;
}
