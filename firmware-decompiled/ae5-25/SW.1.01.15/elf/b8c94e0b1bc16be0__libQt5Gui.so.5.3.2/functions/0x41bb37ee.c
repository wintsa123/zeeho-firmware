// 功能：QGridLayoutEngine：设置 RowStretchFactor。
// 名称：setRowStretchFactor
// 地址：0x41bb37ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::setRowStretchFactor(int, int, Qt::Orientation) */

void __thiscall
QGridLayoutEngine::setRowStretchFactor
          (QGridLayoutEngine *this,int param_1,undefined4 param_2,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;

  maybeExpandGrid(this,param_1,0xffffffff);
  iVar4 = (uint)(param_4 == 2) * 0x14 + 0x1c;
  iVar1 = *(int *)(this + iVar4);
  if (*(int *)(iVar1 + 4) <= param_1) {
    uVar2 = param_1 + 1;
    uVar3 = *(uint *)(iVar1 + 8) & 0x7fffffff;
    uVar5 = 0;
    if ((int)uVar3 < (int)uVar2) {
      uVar5 = 8;
      uVar3 = uVar2;
    }
    else if (((-1 < *(char *)(iVar1 + 0xb)) && ((int)uVar2 < *(int *)(iVar1 + 4))) &&
            ((int)uVar2 < (int)uVar3 >> 1)) {
      uVar5 = 8;
      uVar3 = uVar2;
    }
    FUN_41bb5608(this + iVar4,uVar2,uVar3,uVar5);
  }
  FUN_41bb5794(this + iVar4);
  iVar1 = *(int *)(this + (uint)(param_4 == 2) * 0x14 + 0x1c);
  iVar4 = *(int *)(iVar1 + 0xc) + param_1 * 8;
  *(undefined4 *)(iVar1 + iVar4) = param_2;
  *(undefined4 *)(iVar1 + iVar4 + 4) = 1;
  return;
}
