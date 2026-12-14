// 功能：查找下一个可用 PID：在 namespace 的 pidmap 中调用 _find_next_bit_le 搜索空闲位，返回不超过上限的编号。
// 名称：next_pidmap
// 地址：0xc042e2b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int next_pidmap(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  if (0x7fff < param_2) {
    return -1;
  }
  uVar1 = param_2 + 1 & 0x7fff;
  uVar2 = param_1 + (param_2 + 1 >> 0xf) * 8 + 4;
  while( true ) {
    if (param_1 + 0xcU <= uVar2) {
      return -1;
    }
    if ((*(int *)(uVar2 + 4) != 0) &&
       (uVar1 = _find_next_bit_le(*(int *)(uVar2 + 4),0x8000,uVar1), uVar1 < 0x8000)) break;
    uVar2 = uVar2 + 8;
    uVar1 = 0;
  }
  return uVar1 + ((int)(uVar2 - (param_1 + 4)) >> 3) * 0x8000;
}
