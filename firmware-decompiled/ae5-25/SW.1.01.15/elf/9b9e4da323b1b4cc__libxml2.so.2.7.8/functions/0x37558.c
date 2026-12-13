// 功能：功能未能确认；函数体调用了 FUN_00036e48。
// 名称：xmlParseAttValue
// 地址：0x37558
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParseAttValue(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    return 0;
  }
  uVar1 = FUN_00036e48(param_1,0,0);
  return uVar1;
}
