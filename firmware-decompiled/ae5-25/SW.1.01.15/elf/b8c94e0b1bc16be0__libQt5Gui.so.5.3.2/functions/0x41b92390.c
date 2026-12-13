// 功能：QPainterPath：添加 Path。
// 名称：addPath
// 地址：0x41b92390
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::addPath(QPainterPath const&) */

void QPainterPath::addPath(QPainterPath *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  QPainterPath *in_r1;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = isEmpty(in_r1);
  if (iVar2 == 0) {
    FUN_41b93282(param_1);
    detach(param_1);
    iVar4 = *(int *)param_1;
    iVar6 = iVar4 + 4;
    iVar2 = FUN_41b93302(iVar6);
    if (*(int *)(iVar2 + 8) == 0) {
      FUN_41b933e8(iVar6,*(int *)(*(int *)(iVar4 + 4) + 4) + -1);
    }
    iVar5 = *(int *)(*(int *)(iVar4 + 4) + 4);
    iVar2 = *(int *)(*(int *)in_r1 + 8);
    FUN_41b9328c(iVar6);
    uVar3 = *(undefined4 *)in_r1;
    *(int *)(iVar4 + 8) = iVar5 + iVar2;
    bVar1 = FUN_41b93118(uVar3);
    *(byte *)(iVar4 + 0x30) = *(byte *)(iVar4 + 0x30) & 0xfe | bVar1 & 1;
  }
  return;
}
