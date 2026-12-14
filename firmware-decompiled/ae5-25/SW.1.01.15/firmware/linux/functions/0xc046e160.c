// 功能：判断页是否可回收：检查 mapping 与 PG_mlocked/PG_unevictable 标志。
// 名称：page_evictable
// 地址：0xc046e160
// 组件：Linux
// 反编译器：Ghidra 12.2

uint page_evictable(uint *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = page_mapping();
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 0x30) << 0x1c)) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      param_1 = (uint *)(param_1[5] - 1);
    }
    uVar2 = ~(*param_1 >> 0x14) & 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
