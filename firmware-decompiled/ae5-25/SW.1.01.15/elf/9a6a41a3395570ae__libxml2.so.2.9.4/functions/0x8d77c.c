// 功能：功能未能确认；函数体调用了 FUN_0008aaa4、FUN_0008d750。
// 名称：FUN_0008d77c
// 地址：0x8d77c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008d77c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;

  iVar1 = FUN_0008aaa4(param_3,param_4);
  if (iVar1 == 0) {
    *param_6 = 0;
    *param_5 = 0;
    return;
  }
  FUN_0008d750(param_1,param_2,iVar1,param_5);
  return;
}
