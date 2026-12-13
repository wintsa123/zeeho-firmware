// 功能：功能未能确认；函数体调用了 FUN_000a42b4。
// 名称：xmlSaveDoc
// 地址：0xa4514
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSaveDoc(int param_1,int param_2)

{
  int iVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_000a42b4();
    iVar1 = iVar1 >> 0x1f;
  }
  return iVar1;
}
