// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_00039414
// 地址：0x39414
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00039414(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;

  for (; param_2 != (int *)0x0; param_2 = (int *)*param_2) {
    iVar1 = (int)(param_2 + 2);
    if (param_3 == 0) {
      FUN_000361fc(param_1,iVar1,0);
      FUN_000393c0(param_2[1],iVar1);
    }
    else {
      FUN_00036258(param_1,iVar1,0);
      FUN_00039364(param_2[1],iVar1);
    }
  }
  return;
}
