// 功能：实现 rgbSwapped_inplace：处理相关业务逻辑；调用 QImage::rgbSwapped_inplace、isNull、detach、FUN_41af5520、scanLine，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：rgbSwapped_inplace
// 地址：0x41af34f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::rgbSwapped_inplace() */

void QImage::rgbSwapped_inplace(void)

{
  ushort uVar1;
  QImage *in_r0;
  int iVar2;
  uint *puVar3;
  ushort *puVar4;
  uint *puVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;

  iVar2 = isNull(in_r0);
  if (iVar2 == 0) {
    detach(in_r0);
    iVar2 = *(int *)(in_r0 + 0xc);
    switch(*(undefined4 *)(iVar2 + 0x20)) {
    case 0:
    case 0x13:
      break;
    case 1:
    case 2:
    case 3:
      iVar2 = 0;
      while( true ) {
        iVar8 = *(int *)(*(int *)(in_r0 + 0xc) + 0x18);
        if (*(int *)(iVar8 + 4) <= iVar2) break;
        uVar7 = *(uint *)(iVar8 + iVar2 * 4 + *(int *)(iVar8 + 0xc));
        iVar8 = FUN_41af5520(*(int *)(in_r0 + 0xc) + 0x18);
        *(uint *)(iVar8 + iVar2 * 4) =
             uVar7 & 0xff00ff00 | (uVar7 & 0xff) << 0x10 | (uVar7 & 0xffffff) >> 0x10;
        iVar2 = iVar2 + 1;
      }
      break;
    case 4:
    case 5:
    case 6:
    case 0x10:
    case 0x11:
    case 0x12:
      for (iVar2 = 0; iVar2 < *(int *)(*(int *)(in_r0 + 0xc) + 8); iVar2 = iVar2 + 1) {
        puVar3 = (uint *)scanLine(in_r0,iVar2);
        puVar5 = puVar3 + *(int *)(*(int *)(in_r0 + 0xc) + 4);
        for (; puVar3 < puVar5; puVar3 = puVar3 + 1) {
          uVar7 = *puVar3;
          *puVar3 = (uVar7 & 0xff) << 0x10 | (uVar7 & 0xffffff) >> 0x10 | uVar7 & 0xff00ff00;
        }
      }
      break;
    case 7:
      for (iVar2 = 0; iVar2 < *(int *)(*(int *)(in_r0 + 0xc) + 8); iVar2 = iVar2 + 1) {
        puVar4 = (ushort *)scanLine(in_r0,iVar2);
        puVar6 = puVar4 + *(int *)(*(int *)(in_r0 + 0xc) + 4);
        for (; puVar4 < puVar6; puVar4 = puVar4 + 1) {
          uVar1 = *puVar4;
          *puVar4 = uVar1 & 0x7e0 | uVar1 >> 0xb | uVar1 << 0xb;
        }
      }
      break;
    default:
      FUN_41af5870(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
    }
  }
  return;
}
