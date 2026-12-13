// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：ensureSequentialSiblingIndex
// 地址：0x4195cd68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::ensureSequentialSiblingIndex() */

void QGraphicsItemPrivate::ensureSequentialSiblingIndex(void)

{
  int in_r0;
  int in_r1;
  int in_r2;
  int in_r3;
  int iVar1;
  int iVar2;
  int local_2c;
  int local_28;
  int local_24;

  local_28 = in_r2;
  local_24 = in_r3;
  if (-1 < (int)((uint)*(byte *)(in_r0 + 0xac) << 0x1b)) {
    local_2c = in_r1;
    FUN_419609e8(&local_2c,in_r0 + 0x44);
    FUN_419609da(in_r0 + 0x44);
    iVar2 = *(int *)(in_r0 + 0x44) + 0x10 + *(int *)(*(int *)(in_r0 + 0x44) + 0xc) * 4;
    if (local_2c != iVar2) {
      local_24 = local_2c;
      local_28 = iVar2;
      FUN_419616fc(&local_24,&local_28,(0x1f - LZCOUNT(iVar2 - local_2c >> 2)) * 2,&LAB_4195f4e2_1);
      local_24 = local_2c;
      if (iVar2 - local_2c < 0x41) {
        local_28 = iVar2;
        FUN_41961298(&local_24,&local_28,&LAB_4195f4e2_1);
      }
      else {
        iVar1 = local_2c + 0x40;
        local_28 = iVar1;
        FUN_41961298(&local_24,&local_28,&LAB_4195f4e2_1);
        for (; iVar2 != iVar1; iVar1 = iVar1 + 4) {
          local_24 = iVar1;
          FUN_4196126a(&local_24,&LAB_4195f4e2_1);
        }
      }
    }
    *(byte *)(in_r0 + 0xac) = *(byte *)(in_r0 + 0xac) | 0x10;
    *(byte *)(in_r0 + 0xa7) = *(byte *)(in_r0 + 0xa7) | 0x10;
  }
  if ((int)((uint)*(byte *)(in_r0 + 0xac) << 0x1c) < 0) {
    *(byte *)(in_r0 + 0xac) = *(byte *)(in_r0 + 0xac) & 0xf7;
    for (iVar2 = 0; iVar1 = FUN_4195fee0(in_r0 + 0x44), iVar2 < iVar1; iVar2 = iVar2 + 1) {
      FUN_419609da(in_r0 + 0x44);
      *(int *)(*(int *)(*(int *)(*(int *)(in_r0 + 0x44) +
                                 (*(int *)(*(int *)(in_r0 + 0x44) + 8) + iVar2) * 4 + 0x10) + 4) +
              0x80) = iVar2;
    }
  }
  return;
}
