// 功能：功能未能确认；函数体调用了 FUN_00094e50、FUN_0008f5c0。
// 名称：FUN_00094fa2
// 地址：0x94fa2
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094fa2(int *param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;

  FUN_00094e50(param_1,param_3);
  puVar1 = (undefined1 *)FUN_0008f5c0(*param_1 + param_1[1],param_2,param_3);
  *puVar1 = 0;
  param_1[1] = param_1[1] + param_3;
  return;
}
