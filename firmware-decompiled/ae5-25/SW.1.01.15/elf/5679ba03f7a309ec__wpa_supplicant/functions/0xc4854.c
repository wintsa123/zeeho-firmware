// 功能：功能未能确认；检查 uVar2 与掩码 4 按位与的结果是否为零。
// 名称：FUN_000c4854
// 地址：0xc4854
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c4854(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_1 - 1;
  if ((int)uVar2 < 0) {
    uVar2 = param_1 + 2;
  }
  if ((uVar2 & 4) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
