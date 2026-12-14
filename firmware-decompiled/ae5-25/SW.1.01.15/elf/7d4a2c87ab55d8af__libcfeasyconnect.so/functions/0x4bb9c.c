// 功能：BoardTopBar::CallNewList：遍历顶栏回调列表，按需分离写时复制数据，逐个调用回调适配器中的成员函数（带虚函数偏移时经虚表派发）。
// 名称：CallNewList
// 地址：0x4bb9c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::CallNewList() */

void __thiscall BoardTopBar::CallNewList(BoardTopBar *this)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;

  iVar5 = 0;
  while (puVar2 = *(uint **)(this + 0x24), iVar5 < (int)(puVar2[3] - puVar2[2])) {
    if (1 < *puVar2) {
      QList<CCallbacllAdapter<BoardTopBar,void>>::detach_helper((int)(this + 0x24));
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
