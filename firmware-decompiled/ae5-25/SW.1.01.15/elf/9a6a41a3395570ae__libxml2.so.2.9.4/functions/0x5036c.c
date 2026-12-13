// 功能：功能未能确认；函数体调用了 FUN_000500e4。
// 名称：xmlListCopy
// 地址：0x5036c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlListCopy(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 == 0) {
    return 1;
  }
  uVar1 = FUN_000500e4();
  return uVar1;
}
