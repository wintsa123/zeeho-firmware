// 功能：QPaintEngine：绘制 Points。
// 名称：drawPoints
// 地址：0x41b79c54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::drawPoints(QPoint const*, int) */

void __thiscall QPaintEngine::drawPoints(QPaintEngine *this,QPoint *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint in_fpscr;
  undefined4 uVar5;
  undefined4 auStack_818 [513];

  for (; param_2 != 0; param_2 = param_2 - iVar4) {
    iVar4 = 0;
    puVar3 = auStack_818;
    while ((iVar4 < param_2 && (iVar4 != 0x100))) {
      iVar1 = iVar4 * 8;
      uVar2 = *(undefined4 *)(param_1 + iVar4 * 8 + 4);
      iVar4 = iVar4 + 1;
      uVar5 = VectorSignedToFloat(*(undefined4 *)(param_1 + iVar1),(byte)(in_fpscr >> 0x16) & 3);
      *puVar3 = uVar5;
      uVar2 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      puVar3[1] = uVar2;
      puVar3 = puVar3 + 2;
    }
    param_1 = param_1 + iVar4 * 8;
    (**(code **)(*(int *)this + 0x30))(this,auStack_818,iVar4);
  }
  return;
}
