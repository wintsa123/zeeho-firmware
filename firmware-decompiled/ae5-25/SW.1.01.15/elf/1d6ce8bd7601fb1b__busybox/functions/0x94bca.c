// 功能：功能未能确认；函数体调用了 FUN_0008b8ec。
// 名称：FUN_00094bca
// 地址：0x94bca
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094bca(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0008b8ec(param_3,param_4,param_3,param_4,param_4);
  if (iVar1 == 0) {
    param_2 = *param_1 & ~param_2;
  }
  else {
    param_2 = param_2 | *param_1;
  }
  *param_1 = param_2;
  return;
}
