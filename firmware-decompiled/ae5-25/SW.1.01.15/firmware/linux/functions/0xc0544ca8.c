// 功能：调整 sbitmap 容量：按新 depth 重新计算字数、清零未用位并更新 depth/words 字段，已置位保持不变。
// 名称：sbitmap_resize
// 地址：0xc0544ca8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sbitmap_resize(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = 1 << (param_1[1] & 0xff);
  *param_1 = param_2;
  uVar2 = (param_2 - 1) + uVar5 >> (param_1[1] & 0xff);
  param_1[2] = uVar2;
  if (uVar2 != 0) {
    uVar2 = param_1[3];
    uVar3 = 0;
    do {
      iVar1 = uVar3 * 8;
      uVar4 = uVar5;
      if (param_2 <= uVar5) {
        uVar4 = param_2;
      }
      uVar3 = uVar3 + 1;
      *(uint *)(uVar2 + iVar1 + 4) = uVar4;
      uVar2 = param_1[3];
      param_2 = param_2 - *(int *)(iVar1 + uVar2 + 4);
    } while (uVar3 < param_1[2]);
  }
  return;
}
