// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000157ac
// 地址：0x157ac
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000157ac(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;

  piVar1 = (int *)(param_1 + 4);
  piVar3 = (int *)*piVar1;
  do {
    if (piVar3 == piVar1) {
      return 0;
    }
    while( true ) {
      pcVar2 = *(code **)(*(int *)piVar3[2] + 0x10);
      if (pcVar2 == (code *)&LAB_000156d8_1) break;
      (*pcVar2)((int *)piVar3[2],param_2,param_3);
      piVar3 = (int *)*piVar3;
      if (piVar3 == piVar1) {
        return 0;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
