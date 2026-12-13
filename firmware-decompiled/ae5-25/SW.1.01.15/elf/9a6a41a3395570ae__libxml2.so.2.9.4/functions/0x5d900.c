// 功能：功能未能确认；可见对 htmlAutoCloseTag 的调用。
// 名称：htmlIsAutoClosed
// 地址：0x5d900
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlIsAutoClosed(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    return 1;
  }
  iVar2 = *(int *)(param_2 + 0xc);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = htmlAutoCloseTag(param_1,*(undefined4 *)(param_2 + 8),iVar2);
    if (iVar1 != 0) break;
    iVar2 = *(int *)(iVar2 + 0x18);
  }
  return 1;
}
