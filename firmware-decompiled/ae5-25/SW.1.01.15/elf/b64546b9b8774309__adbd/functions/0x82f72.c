// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc、strlen，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00082f72
// 地址：0x82f72
// 组件：adbd
// 反编译器：Ghidra 12.2

byte * FUN_00082f72(byte *param_1)

{
  ushort **ppuVar1;
  size_t sVar2;
  byte *local_10;
  byte *local_c;

  local_c = param_1;
  while ((*local_c != 0 && (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[*local_c] & 0x2000) != 0))) {
    local_c = local_c + 1;
  }
  if (*local_c == 0) {
    local_c = (byte *)0x0;
  }
  else {
    sVar2 = strlen((char *)local_c);
    local_10 = local_c + (sVar2 - 1);
    while ((local_10 != local_c &&
           (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[*local_10] & 0x2000) != 0))) {
      local_10 = local_10 + -1;
    }
    if (local_c != local_10) {
      local_10[1] = 0;
    }
    if (*local_c == 0) {
      local_c = (byte *)0x0;
    }
  }
  return local_c;
}
