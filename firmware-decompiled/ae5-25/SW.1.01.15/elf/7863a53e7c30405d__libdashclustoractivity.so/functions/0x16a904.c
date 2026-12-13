// 功能：功能未能确认；可见对 InitConfigList、detach_helper 的调用。
// 名称：Init
// 地址：0x16a904
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::Init() */

void __thiscall BoardBottomBar::Init(BoardBottomBar *this)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;

  InitConfigList(this);
  iVar5 = 0;
  while (puVar2 = *(uint **)(this + 0x24), iVar5 < (int)(puVar2[3] - puVar2[2])) {
    if (1 < *puVar2) {
      QList<CCallbacllAdapter<BoardBottomBar,void>>::detach_helper((int)(this + 0x24));
    }
    iVar1 = *(int *)(*(int *)(this + 0x24) + 8) + iVar5;
    iVar5 = iVar5 + 1;
    piVar3 = *(int **)(*(int *)(this + 0x24) + iVar1 * 4 + 0x10);
    pcVar4 = (code *)*piVar3;
    iVar1 = piVar3[1] >> 1;
    if (piVar3[1] << 0x1f < 0) {
      pcVar4 = *(code **)(pcVar4 + *(int *)(piVar3[2] + iVar1));
    }
    (*pcVar4)(piVar3[2] + iVar1);
  }
  return;
}
