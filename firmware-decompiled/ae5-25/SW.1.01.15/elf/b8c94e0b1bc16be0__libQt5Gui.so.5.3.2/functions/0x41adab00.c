// 功能：功能未能确认；可见调用方 QPlatformInputContextFactory::create。
// 名称：FUN_41adab00
// 地址：0x41adab00
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41adab00(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;

  puVar1 = (uint *)*param_2;
  if (1 < *puVar1) {
    FUN_41adaa3e(param_2,puVar1[1],*puVar1,puVar1,param_4);
  }
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
