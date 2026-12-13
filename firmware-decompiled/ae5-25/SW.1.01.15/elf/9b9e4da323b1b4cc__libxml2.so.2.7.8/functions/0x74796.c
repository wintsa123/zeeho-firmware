// 功能：功能未能确认；函数体调用了 FUN_0007106c、FUN_00073c10。
// 名称：xmlAutomataCompile
// 地址：0x74796
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlAutomataCompile(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 8) != 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0007106c();
  }
  uVar1 = FUN_00073c10(param_1);
  return uVar1;
}
