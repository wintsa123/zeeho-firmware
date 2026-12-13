// 功能：功能未能确认；函数体调用了 FUN_4151c342。
// 名称：FUN_4151c39e
// 地址：0x4151c39e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4151c39e(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;

  puVar1 = (uint *)*param_1;
  if (1 < *puVar1) {
    FUN_4151c342(param_1,puVar1[1],*puVar1,puVar1,param_4);
  }
  return *(undefined4 *)(*param_1 + (param_2 + *(int *)(*param_1 + 8)) * 4 + 0x10);
}
