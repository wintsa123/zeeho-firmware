// 功能：功能未能确认；通过 iVar1 + 0x10 处的函数指针间接调用。
// 名称：FUN_0008a220
// 地址：0x8a220
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008a220(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  iVar1 = *(int *)*param_1;
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0x10) != (code *)0x0)) {
    local_10 = param_1;
    uStack_c = param_2;
    uStack_8 = param_3;
    (**(code **)(iVar1 + 0x10))(iVar1,0x8a175,&local_10);
  }
  return;
}
