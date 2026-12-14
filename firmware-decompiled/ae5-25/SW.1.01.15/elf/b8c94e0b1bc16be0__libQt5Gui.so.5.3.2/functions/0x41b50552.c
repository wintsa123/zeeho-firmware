// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QGlyphRun::detach、operator_new、FUN_41af53a2、FUN_41ad9c76、QRawFont::QRawFont，根据条件分支处理，返回处理结果。
// 名称：detach
// 地址：0x41b50552
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::detach() */

void __thiscall QGlyphRun::detach(QGlyphRun *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;

  if (**(int **)this == 1) {
    return;
  }
  puVar1 = operator_new(0x34);
  iVar5 = *(int *)this;
  *puVar1 = 0;
  FUN_41af53a2(puVar1 + 1,iVar5 + 4);
  FUN_41ad9c76(puVar1 + 2,iVar5 + 8);
  QRawFont::QRawFont((QRawFont *)(puVar1 + 3),(QRawFont *)(iVar5 + 0xc));
  uVar2 = *(undefined4 *)(iVar5 + 0x14);
  uVar3 = *(undefined4 *)(iVar5 + 0x18);
  uVar4 = *(undefined4 *)(iVar5 + 0x1c);
  puVar1[4] = *(undefined4 *)(iVar5 + 0x10);
  puVar1[5] = uVar2;
  puVar1[6] = uVar3;
  puVar1[7] = uVar4;
  puVar1[8] = *(undefined4 *)(iVar5 + 0x20);
  puVar1[9] = *(undefined4 *)(iVar5 + 0x24);
  puVar1[10] = *(undefined4 *)(iVar5 + 0x28);
  puVar1[0xb] = *(undefined4 *)(iVar5 + 0x2c);
  puVar1[0xc] = *(undefined4 *)(iVar5 + 0x30);
  FUN_41ade9bc(puVar1);
  iVar5 = FUN_41ad7834(*(undefined4 *)this);
  if ((iVar5 == 0) && (pvVar6 = *(void **)this, pvVar6 != (void *)0x0)) {
    FUN_41b50898(pvVar6);
    operator_delete(pvVar6);
  }
  *(undefined4 **)this = puVar1;
  return;
}
