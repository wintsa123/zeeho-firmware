// 功能：功能未能确认；检查 param_3 == puVar2；调用 0x804b83c；调用方含 0x804b88c。
// 名称：FUN_0804b866
// 地址：0x804b866
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0804b866(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;

  puVar2 = param_3 + param_4;
  iVar3 = param_4;
  do {
    if (param_3 == puVar2) {
      return 0;
    }
    iVar1 = FUN_0804b83c(param_1,*param_3,param_2,param_4,iVar3);
    param_4 = iVar1 + 1;
    param_3 = param_3 + 1;
  } while (param_4 != 0);
  return iVar1;
}
