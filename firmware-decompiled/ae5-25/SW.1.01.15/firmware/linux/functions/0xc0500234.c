// 功能：功能未能确认。
// 名称：keyring_preparse
// 地址：0xc0500234
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 keyring_preparse(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
