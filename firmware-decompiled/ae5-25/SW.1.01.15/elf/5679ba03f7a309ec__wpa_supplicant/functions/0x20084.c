// 功能：功能未能确认；函数体调用了 FUN_000250fc。
// 名称：FUN_00020084
// 地址：0x20084
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00020084(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000250fc(param_1 + 3);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    *param_1 = *param_1 & 0xfe | 2;
  }
  return uVar2;
}
