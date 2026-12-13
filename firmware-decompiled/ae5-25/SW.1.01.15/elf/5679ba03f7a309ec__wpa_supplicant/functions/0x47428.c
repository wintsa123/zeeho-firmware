// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00047428
// 地址：0x47428
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00047428(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if ((param_1 & 1) != 0) {
    uVar2 = param_2;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    uVar2 = uVar2 | param_3;
  }
  if ((int)(uVar2 << 0x1c) < 0) {
    uVar1 = 8;
  }
  else {
    uVar1 = uVar2 & 0x50;
    if ((uVar1 != 0x40) && (uVar1 = uVar2 & 0x150, uVar1 != 0x100)) {
      if ((uVar2 & 0x250) == 0x200) {
        uVar2 = 0x200;
      }
      else {
        uVar2 = 0x10;
      }
      return uVar2;
    }
  }
  return uVar1;
}
