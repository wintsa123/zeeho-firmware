// 功能：QScroller：处理 Input。
// 名称：handleInput
// 地址：0x419893a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::handleInput(QScroller::Input, QPointF const&, long long) */

undefined4
QScroller::handleInput
          (int param_1,int param_2,float *param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  bool bVar7;
  float local_78;
  float local_74;
  undefined1 auStack_70 [96];

  iVar5 = *(int *)(param_1 + 8);
  piVar1 = memcpy(auStack_70,&DAT_41a3a468,0x60);
  iVar3 = 0;
  while ((*(int *)(iVar5 + 0x48) != *piVar1 || (piVar1[1] != param_2))) {
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 4;
    if (iVar3 == 6) {
      return 0;
    }
  }
  pcVar6 = (code *)piVar1[2];
  iVar4 = piVar1[3] << 0x1f;
  bVar7 = iVar4 < 0;
  iVar3 = piVar1[3] >> 1;
  if (bVar7) {
    iVar4 = *(int *)(iVar5 + iVar3);
  }
  local_74 = param_3[1] - *(float *)(iVar5 + 0x40);
  if (bVar7) {
    pcVar6 = *(code **)(pcVar6 + iVar4);
  }
  local_78 = *param_3 - *(float *)(iVar5 + 0x3c);
  uVar2 = (*pcVar6)(iVar5 + iVar3,&local_78,param_5,param_6);
  return uVar2;
}
