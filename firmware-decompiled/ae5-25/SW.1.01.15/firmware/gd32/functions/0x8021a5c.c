// 功能：提取牵引力控制设置的两位编码，保留值 3 按 0 返回。
// 名称：FUN_08021a5c
// 地址：0x8021a5c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08021a5c(void)

{
  uint uVar1;

  uVar1 = (DAT_20007a9e & 7) >> 1;
  if (uVar1 == 3) {
    uVar1 = 0;
  }
  return uVar1;
}
