// 功能：功能未能确认；可见对 free_pages、kfree 的调用。
// 名称：sg_free_table
// 地址：0xc0537e58
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_free_table(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = *param_1;
  if (uVar1 == 0) {
    return;
  }
  uVar2 = param_1[2];
  do {
    while( true ) {
      if (uVar2 == 0) {
        *param_1 = 0;
        return;
      }
      if (uVar2 < 0x101) break;
      uVar3 = *(uint *)(uVar1 + 0xff0);
      param_1[2] = uVar2 - 0xff;
      uVar3 = uVar3 & 0xfffffffc;
LAB_c0537e72:
      free_pages(uVar1,0);
      uVar2 = param_1[2];
      uVar1 = uVar3;
    }
    param_1[2] = 0;
    if (uVar2 == 0x100) {
      uVar3 = 0;
      goto LAB_c0537e72;
    }
    kfree(uVar1);
    uVar2 = param_1[2];
    uVar1 = 0;
  } while( true );
}
