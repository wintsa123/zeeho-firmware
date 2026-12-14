// 功能：SetupMicrophoneTest::timerOut：定时读取麦克风测试数据，将采样值限幅到 150 并在相邻峰值间做 4 段线性插值、追加 4 个保持值和目标值，补足柱状数量后按高度列表设置各柱固定高度。
// 名称：timerOut
// 地址：0x8d220
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMicrophoneTest::timerOut() */

void __thiscall SetupMicrophoneTest::timerOut(SetupMicrophoneTest *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *local_48;
  undefined4 *local_44;
  int local_40;
  int local_3c [2];

  local_48 = &QListData::shared_null;
  local_44 = &QListData::shared_null;
  AudioControl::getMicrophoneTest(*(QList **)(this + 0x2c));
  QList<int>::detach((QList<int> *)&local_48);
  iVar2 = 0;
  iVar4 = (int)local_48[local_48[2] + 4] >> 2;
  while( true ) {
    if ((int)(local_48[3] - local_48[2]) <= iVar2) break;
    iVar3 = 4;
    local_40 = (int)local_48[local_48[2] + iVar2 + 4] >> 2;
    if (0x95 < local_40) {
      local_40 = 0x96;
    }
    iVar1 = local_40;
    if (iVar4 <= local_40) {
      iVar1 = iVar4;
    }
    fVar6 = (float)VectorSignedToFloat(iVar1 >> 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = fVar6 - fVar7;
    fVar5 = fVar5 - fVar6;
    do {
      fVar7 = fVar7 + fVar8 * 0.25;
      local_3c[0] = (int)fVar7;
      QList<int>::append((QList<int> *)&local_44,local_3c);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = 4;
    do {
      local_3c[0] = (int)fVar6;
      QList<int>::append((QList<int> *)&local_44,local_3c);
      iVar4 = iVar4 + -1;
      fVar6 = fVar6 + fVar5 * 0.25;
    } while (iVar4 != 0);
    QList<int>::append((QList<int> *)&local_44,&local_40);
    iVar2 = iVar2 + 1;
    iVar4 = local_40;
  }
  for (iVar4 = local_44[3] - local_44[2];
      iVar4 < *(int *)(*(int *)(this + 0x28) + 0xc) - *(int *)(*(int *)(this + 0x28) + 8);
      iVar4 = iVar4 + 1) {
    QList<int>::detach((QList<int> *)&local_44);
    QList<int>::append((QList<int> *)&local_44,local_44 + local_44[3] + 3);
  }
  iVar4 = 0;
  while( true ) {
    iVar2 = *(int *)(this + 0x28);
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar4) break;
    QWidget::setFixedHeight(*(int *)(iVar2 + (*(int *)(iVar2 + 8) + iVar4) * 4 + 0x10));
    iVar4 = iVar4 + 1;
  }
  QList<int>::~QList((QList<int> *)&local_44);
  QList<int>::~QList((QList<int> *)&local_48);
  return;
}
