// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：fsnotify_recalc_mask
// 地址：0xc04b9068
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fsnotify_recalc_mask(int *param_1)

{
  uint uVar1;
  uint *puVar2;

  uVar1 = 0;
  if (*param_1 != 0) {
    puVar2 = (uint *)(*param_1 + -0x14);
    if (puVar2 == (uint *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      while( true ) {
        uVar1 = uVar1 | *puVar2;
        if (puVar2[5] == 0) break;
        puVar2 = (uint *)(puVar2[5] - 0x14);
        if (puVar2 == (uint *)0x0) {
          return uVar1;
        }
      }
    }
  }
  return uVar1;
}
