// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016a44
// 地址：0x16a44
// 组件：dns-sd
// 反编译器：Ghidra 12.2

byte * FUN_00016a44(byte *param_1,byte *param_2)

{
  ushort **ppuVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *local_24;
  int local_14;
  byte local_d;
  byte *local_c;

  local_24 = param_1;
  local_c = param_2;
  while ((pbVar2 = local_24, *local_24 != 0 && (*local_24 != 0x2e))) {
    pbVar2 = local_24 + 1;
    local_d = *local_24;
    if (local_d == 0x5c) {
      if (*pbVar2 == 0) break;
      pbVar3 = local_24 + 2;
      local_d = *pbVar2;
      ppuVar1 = __ctype_b_loc();
      pbVar2 = pbVar3;
      if (((((*ppuVar1)[local_24[1]] & 0x800) != 0) &&
          (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[*pbVar3] & 0x800) != 0)) &&
         (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[local_24[3]] & 0x800) != 0)) {
        local_14 = (*pbVar3 - 0x30) * 10 + (local_24[1] - 0x30) * 100 + (local_24[3] - 0x30);
        if (local_14 == 0) {
          local_14 = 0x2d;
        }
        if (local_14 < 0x100) {
          local_d = (byte)local_14;
          pbVar2 = local_24 + 4;
        }
      }
    }
    local_24 = pbVar2;
    pbVar2 = local_c + 1;
    *local_c = local_d;
    local_c = pbVar2;
    if (param_2 + 0x40 <= pbVar2) {
      param_2[0x3f] = 0;
      return (byte *)0x0;
    }
  }
  local_24 = pbVar2;
  *local_c = 0;
  if (local_c == param_2) {
    return (byte *)0x0;
  }
  if (*local_24 != 0) {
    local_24 = local_24 + 1;
  }
  return local_24;
}
