// 功能：功能未能确认。
// 名称：FUN_000cf0f8
// 地址：0xcf0f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000cf0f8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    if (param_2 <= iVar2) {
      return 0;
    }
    for (iVar1 = 0; iVar1 < *(int *)(param_1 + 4); iVar1 = iVar1 + 1) {
      if (*(int *)(iVar1 * 0x68 + *(int *)(param_1 + 8) + 4) == param_3) {
        return param_1;
      }
    }
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 0x19c;
  } while( true );
}
