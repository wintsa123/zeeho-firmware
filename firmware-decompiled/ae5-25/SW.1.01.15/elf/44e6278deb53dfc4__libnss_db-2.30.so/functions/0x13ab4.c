// 功能：功能未能确认；检查 uVar1 与掩码 0xf0000000 按位与的结果是否为零。
// 名称：FUN_00013ab4
// 地址：0x13ab4
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00013ab4(byte *param_1)

{
  uint uVar1;

  uVar1 = (uint)*param_1;
  if (uVar1 == 0) {
    return;
  }
  while( true ) {
    param_1 = param_1 + 1;
    if (*param_1 == 0) break;
    uVar1 = (uint)*param_1 + uVar1 * 0x10;
    if ((uVar1 & 0xf0000000) != 0) {
      uVar1 = uVar1 & 0xfffffff ^ (uVar1 & 0xf0000000) >> 0x18;
    }
  }
  return;
}
