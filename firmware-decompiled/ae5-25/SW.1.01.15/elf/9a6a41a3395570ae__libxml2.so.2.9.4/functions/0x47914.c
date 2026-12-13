// 功能：功能未能确认；函数体调用了 FUN_000473c0。
// 名称：xmlSplitQName3
// 地址：0x47914
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSplitQName3(char *param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_2 == 0 || param_1 == (char *)0x0) || (*param_1 == ':')) {
    return 0;
  }
  uVar1 = FUN_000473c0();
  return uVar1;
}
