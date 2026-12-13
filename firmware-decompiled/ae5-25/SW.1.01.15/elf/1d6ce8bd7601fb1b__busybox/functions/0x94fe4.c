// 功能：功能未能确认；函数体调用了 FUN_00094e50。
// 名称：FUN_00094fe4
// 地址：0x94fe4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094fe4(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1[2] <= param_1[1]) {
    FUN_00094e50(param_1,1,param_1[1],param_1[2],param_4);
  }
  *(undefined1 *)(*param_1 + param_1[1]) = param_2;
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  *(undefined1 *)(*param_1 + iVar1 + 1) = 0;
  return;
}
