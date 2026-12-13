// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 4 处的操作。
// 名称：enqueue_timer
// 地址：0xc0443f30
// 组件：Linux
// 反编译器：Ghidra 12.2

void enqueue_timer(uint param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = param_1 + 0x54;
  iVar1 = *(int *)(iVar3 + param_3 * 4);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = param_2;
  }
  uVar2 = param_3 + 0x1f & (int)param_3 >> 0x20;
  if (param_1 < 0xffffffec) {
    uVar2 = param_3;
  }
  *(int **)(iVar3 + param_3 * 4) = param_2;
  uVar4 = param_3 & 0x1f;
  param_2[1] = iVar3 + param_3 * 4;
  if (-1 < (int)-param_3) {
    uVar4 = -(-param_3 & 0x1f);
  }
  *(uint *)(param_1 + 0x14 + ((int)uVar2 >> 5) * 4) =
       *(uint *)(param_1 + 0x14 + ((int)uVar2 >> 5) * 4) | 1 << (uVar4 & 0xff);
  param_2[5] = param_2[5] & 0x3fffffU | param_3 << 0x16;
  return;
}
