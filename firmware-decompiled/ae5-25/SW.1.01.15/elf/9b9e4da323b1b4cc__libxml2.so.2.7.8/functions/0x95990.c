// 功能：功能未能确认；函数体调用了 FUN_00095858。
// 名称：FUN_00095990
// 地址：0x95990
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00095990(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  if ((((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (*param_1 == 0)) || (*param_2 == 0))
  {
    return 1;
  }
  piVar2 = param_2;
  while( true ) {
    while (*piVar2 == 0) {
      piVar2 = param_1 + 1;
      param_1 = param_1 + 1;
      if (*piVar2 == 0) {
        return 1;
      }
      piVar2 = param_2;
    }
    iVar1 = FUN_00095858(*param_1);
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 1;
  }
  return 0;
}
