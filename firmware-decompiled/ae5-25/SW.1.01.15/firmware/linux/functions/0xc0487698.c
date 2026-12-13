// 功能：功能未能确认；可见将 0x2000000 写入 param_1 偏移 0x40 处的操作。
// 名称：inc_cluster_info_page
// 地址：0xc0487698
// 组件：Linux
// 反编译器：Ghidra 12.2

void inc_cluster_info_page(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;

  if (param_2 == 0) {
    return;
  }
  param_3 = param_3 >> 8;
  iVar2 = param_2 + param_3 * 4;
  if ((int)((uint)*(byte *)(iVar2 + 3) << 0x1f) < 0) {
    uVar1 = *(uint *)(param_1 + 0x40) & 0xffffff;
    if (uVar1 == (*(uint *)(param_1 + 0x44) & 0xffffff)) {
      *(undefined4 *)(param_1 + 0x40) = 0x2000000;
      *(undefined4 *)(param_1 + 0x44) = 0x2000000;
    }
    else {
      *(uint *)(param_1 + 0x40) = *(uint *)(param_2 + uVar1 * 4) & 0xffffff;
    }
    uVar1 = 1;
    *(undefined1 *)(iVar2 + 3) = 0;
  }
  else {
    uVar1 = *(int *)(param_2 + param_3 * 4) + 1U & 0xffffff;
  }
  *(uint *)(param_2 + param_3 * 4) = *(uint *)(param_2 + param_3 * 4) & 0xff000000 | uVar1;
  return;
}
