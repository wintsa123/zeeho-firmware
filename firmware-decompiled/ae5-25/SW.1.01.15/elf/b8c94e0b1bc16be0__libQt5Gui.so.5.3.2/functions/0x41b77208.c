// 功能：QPageLayout：设置 Orientation。
// 名称：setOrientation
// 地址：0x41b77208
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::setOrientation(QPageLayout::Orientation) */

void __thiscall QPageLayout::setOrientation(QPageLayout *this,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;

  if (*(int *)(*(int *)this + 8) != param_2) {
    FUN_41b77614();
    iVar2 = *(int *)this;
    *(int *)(iVar2 + 8) = param_2;
    uVar3 = FUN_41b7694e(iVar2,*(undefined4 *)(iVar2 + 0x10));
    iVar1 = *(int *)this;
    *(undefined8 *)(iVar2 + 0x14) = uVar3;
    fVar4 = *(float *)(iVar1 + 0x14) - *(float *)(iVar1 + 0x18);
    *(float *)(iVar1 + 0x3c) = *(float *)(iVar1 + 0x3c) + fVar4;
    *(float *)(iVar1 + 0x44) = *(float *)(iVar1 + 0x44) + fVar4;
    *(float *)(iVar1 + 0x40) = *(float *)(iVar1 + 0x40) - fVar4;
    *(float *)(iVar1 + 0x48) = *(float *)(iVar1 + 0x48) - fVar4;
  }
  return;
}
