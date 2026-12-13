// 功能：功能未能确认。
// 名称：FUN_000293fe
// 地址：0x293fe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000293fe(byte param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;

  for (iVar1 = 0; iVar1 != param_4; iVar1 = iVar1 + 1) {
    *(byte *)(param_5 + iVar1) =
         (*(byte *)(param_2 + iVar1) ^ *(byte *)(param_3 + iVar1)) & param_1 ^
         *(byte *)(param_3 + iVar1);
  }
  return;
}
