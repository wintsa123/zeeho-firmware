// 功能：内部函数：作为内部辅助例程执行数据处理；调用 localtime，操作全局量 DAT_0002b6d0，根据条件分支处理，返回处理结果。
// 名称：FUN_00019acc
// 地址：0x19acc
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_00019acc(uint param_1)

{
  int iVar1;
  tm *ptVar2;
  int iVar3;
  uint uVar4;
  time_t local_1c [2];

  uVar4 = param_1 >> 0x19;
  iVar1 = ((param_1 & 0x1ffffff) >> 0x15) - 1;
  iVar3 = (uVar4 + 10) * 0x16d + ((int)(uVar4 + 0x7bb) >> 2) + -0x1ec +
          (uint)*(ushort *)(&DAT_0002b6d0 + iVar1 * 2);
  if ((1 < iVar1) && ((uVar4 & 3) == 0 && uVar4 != 0x78)) {
    iVar3 = iVar3 + 1;
  }
  local_1c[0] = ((((param_1 & 0x1fffff) >> 0x10) - 1) + iVar3) * 0x15180 +
                ((param_1 & 0xffff) >> 0xb) * 0xe10 +
                ((param_1 & 0x7ff) >> 5) * 0x3c + (param_1 & 0x1f) * 2 + timezone;
  if ((local_1c[0] < 0x70000000 && 0x7431ffff < param_1) || (local_1c[0] < 0)) {
    local_1c[0] = 0x7fffffff;
  }
  ptVar2 = localtime(local_1c);
  if ((ptVar2 != (tm *)0x0) && (ptVar2->tm_isdst != 0)) {
    local_1c[0] = local_1c[0] + -0xe10;
  }
  if (param_1 < 0x74320000) {
    if (local_1c[0] < 0) {
      local_1c[0] = 0x7fffffff;
    }
    return local_1c[0];
  }
  if (local_1c[0] < 0x70000000) {
    local_1c[0] = 0x7fffffff;
  }
  return local_1c[0];
}
