// 功能：功能未能确认；函数体调用了 FUN_0009d972、FUN_000636b4。
// 名称：FUN_00095d00
// 地址：0x95d00
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095d00(char *param_1,char *param_2,undefined4 param_3)

{
  char *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if ((*param_1 == '\0') || (FUN_0009d972(param_1,&local_14,0,*param_1,param_1), *local_14 != '\0'))
  {
    FUN_000636b4(param_1,param_2);
    return;
  }
  return;
}
