// 功能：SetupTimeCorrection::clickResetBtn：构造 QList<float> 以读取默认延迟数据，遍历各通道调用 AudioControl::setSpeakerDealy 重置扬声器延迟。
// 名称：clickResetBtn
// 地址：0x924e8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTimeCorrection::clickResetBtn() */

void SetupTimeCorrection::clickResetBtn(void)

{
  int in_r0;
  undefined4 *puVar1;
  int iVar2;
  QList aQStack_1c [8];

  QList<float>::QList(aQStack_1c);
  setData();
  QList<float>::~QList((QList<float> *)aQStack_1c);
  for (iVar2 = 0;
      iVar2 < *(int *)(*(int *)(in_r0 + 0x28) + 0xc) - *(int *)(*(int *)(in_r0 + 0x28) + 8);
      iVar2 = iVar2 + 1) {
    puVar1 = (undefined4 *)QList<float>::at((QList<float> *)(in_r0 + 0x28),iVar2);
    AudioControl::setSpeakerDealy
              (*puVar1,*(undefined4 *)(in_r0 + 0x24),
               **(undefined4 **)
                 (*(int *)(in_r0 + 0x2c) + (*(int *)(*(int *)(in_r0 + 0x2c) + 8) + iVar2) * 4 + 0x10
                 ));
  }
  return;
}
