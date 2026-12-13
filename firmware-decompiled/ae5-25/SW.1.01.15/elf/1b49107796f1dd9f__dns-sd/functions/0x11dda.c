// 功能：功能未能确认；检查 local_10 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00011dda
// 地址：0x11dda
// 组件：dns-sd
// 反编译器：Ghidra 12.2

uint FUN_00011dda(int param_1,uint param_2)

{
  uint uVar1;
  uint local_10;
  uint local_c;

  local_c = 0;
  for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
    if ((local_10 & 1) == 0) {
      uVar1 = (uint)*(byte *)(local_10 + param_1) << 8;
    }
    else {
      uVar1 = (uint)*(byte *)(local_10 + param_1);
    }
    local_c = local_c + uVar1;
  }
  return (local_c >> 0x10) + local_c & 0xffff;
}
