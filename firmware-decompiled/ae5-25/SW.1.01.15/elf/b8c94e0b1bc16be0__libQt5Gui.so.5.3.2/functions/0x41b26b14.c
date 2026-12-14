// 功能：实现 textDirection：处理相关业务逻辑；调用 QTextBlock::textDirection、blockFormat、QTextFormat::intProperty、QTextFormat::~QTextFormat、FUN_41ad6a76，操作全局量 LAB_41b26bf4，根据条件分支处理，包含循环遍历。
// 名称：textDirection
// 地址：0x41b26b14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::textDirection() const */

uint QTextBlock::textDirection(void)

{
  QTextBlock *in_r0;
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int *piVar5;
  ushort *puVar6;
  int local_2c;
  int *local_28;
  int iStack_24;

  blockFormat();
  uVar1 = QTextFormat::intProperty((QTextFormat *)&local_28,0x801);
  QTextFormat::~QTextFormat((QTextFormat *)&local_28);
  if (uVar1 == 2) {
    uVar1 = (*(byte *)(*(int *)in_r0 + 0xbd) & 0x7f) >> 5;
    if (uVar1 == 2) {
      local_2c = *(int *)(*(int *)in_r0 + 0x44);
      FUN_41ad6a76();
      iVar2 = position(in_r0);
      piVar5 = (int *)(*(int *)in_r0 + 0x98);
      iStack_24 = FUN_41b1da8e(piVar5,iVar2,0);
      local_28 = piVar5;
      iVar3 = length(in_r0);
      iVar2 = FUN_41b1da8e(piVar5,iVar3 + iVar2 + -1,0);
      while ((piVar5 != local_28 || (iStack_24 != iVar2))) {
        iVar3 = *local_28 + iStack_24 * 0x20;
        puVar4 = (ushort *)(local_2c + *(int *)(local_2c + 0xc) + *(int *)(iVar3 + 0x18) * 2);
        puVar6 = puVar4 + *(int *)(iVar3 + 0x14);
        for (; puVar4 < puVar6; puVar4 = puVar4 + 1) {
          uVar1 = (uint)*puVar4;
          if ((((uVar1 & 0xfffffc00) == 0xd800) && (puVar4 + 1 < puVar6)) &&
             ((puVar4[1] & 0xfffffc00) == 0xdc00)) {
            uVar1 = puVar4[1] + 0xfca02400 + uVar1 * 0x400;
            puVar4 = puVar4 + 1;
          }
          uVar1 = QChar::direction(uVar1);
          if (uVar1 == 1) goto LAB_41b26bf4;
          if (uVar1 == 0xd) {
            uVar1 = 1;
            goto LAB_41b26bf4;
          }
          if (uVar1 == 0) goto LAB_41b26bf4;
        }
        FUN_41b2766e((QTextFormat *)&local_28);
      }
      uVar1 = 0;
LAB_41b26bf4:
      FUN_41ad6ade(&local_2c);
    }
  }
  return uVar1;
}
