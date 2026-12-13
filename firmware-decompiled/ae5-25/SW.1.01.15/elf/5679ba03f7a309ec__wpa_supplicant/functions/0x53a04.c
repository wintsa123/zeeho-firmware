// 功能：功能未能确认；函数体调用了 FUN_00052768、FUN_00052c60。
// 名称：FUN_00053a04
// 地址：0x53a04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00053a04(int *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = *(int **)(*param_1 + 0x80);
  piVar2 = (int *)**(int **)(*param_1 + 0x80);
  while( true ) {
    if (piVar1 == (int *)(*param_1 + 0x80)) break;
    FUN_00052768();
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  piVar1 = *(int **)(*param_1 + 0x88);
  piVar2 = (int *)*piVar1;
  while (piVar1 != (int *)(*param_1 + 0x88)) {
    FUN_00052c60();
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  FUN_000539fc(param_1);
  FUN_0005398c(param_1);
  return;
}
