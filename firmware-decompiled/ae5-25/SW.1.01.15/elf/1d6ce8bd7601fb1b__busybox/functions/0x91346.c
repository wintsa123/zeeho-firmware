// 功能：功能未能确认；函数体调用了 FUN_00081270。
// 名称：FUN_00091346
// 地址：0x91346
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00091346(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;

  if ((*param_2 == '.') && ((param_2[1] == '\0' || ((param_2[1] == '.' && (param_2[2] == '\0'))))))
  {
    return 0;
  }
  uVar1 = FUN_00081270();
  return uVar1;
}
