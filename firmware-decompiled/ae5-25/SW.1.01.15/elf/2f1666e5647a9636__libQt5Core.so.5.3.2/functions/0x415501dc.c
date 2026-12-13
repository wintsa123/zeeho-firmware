// 功能：析构 QDebugStateSaver 对象。
// 名称：~QDebugStateSaver
// 地址：0x415501dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDebugStateSaver::~QDebugStateSaver() */

QDebugStateSaver * __thiscall QDebugStateSaver::~QDebugStateSaver(QDebugStateSaver *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  puVar5 = *(undefined4 **)this;
  iVar4 = *(int *)(*(int *)*puVar5 + 4);
  *(undefined1 *)(*(int *)*puVar5 + 0x14) = *(undefined1 *)(puVar5 + 1);
  uVar1 = puVar5[3];
  uVar2 = puVar5[4];
  uVar3 = puVar5[5];
  *(undefined4 *)(iVar4 + 0x78) = puVar5[2];
  *(undefined4 *)(iVar4 + 0x7c) = uVar1;
  *(undefined4 *)(iVar4 + 0x80) = uVar2;
  *(undefined4 *)(iVar4 + 0x84) = uVar3;
  uVar1 = puVar5[7];
  uVar2 = puVar5[8];
  *(undefined4 *)(iVar4 + 0x88) = puVar5[6];
  *(undefined4 *)(iVar4 + 0x8c) = uVar1;
  *(undefined4 *)(iVar4 + 0x90) = uVar2;
  operator_delete(puVar5);
  return this;
}
