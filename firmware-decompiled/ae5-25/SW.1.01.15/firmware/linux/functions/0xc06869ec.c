// 功能：功能未能确认；通过 iVar2 + 4 处的函数指针间接调用。
// 名称：tunnel64_err
// 地址：0xc06869ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void tunnel64_err(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_c0802e5c;
  while ((iVar2 != 0 && (iVar1 = (**(code **)(iVar2 + 4))(param_1,param_2), iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + 8);
  }
  return;
}
