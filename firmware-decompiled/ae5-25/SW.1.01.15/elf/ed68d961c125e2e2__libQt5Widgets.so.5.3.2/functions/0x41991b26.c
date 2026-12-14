// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 QImage::scanLine、QImage::depth、QImage::width、FUN_41991a9c，包含循环遍历。
// 名称：FUN_41991b26
// 地址：0x41991b26
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41991b26(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 auStack_2c [2];

  iVar1 = QImage::scanLine(param_1);
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  auStack_2c[0] = 0;
  iVar2 = QImage::depth();
  iVar2 = iVar2 >> 3;
  uVar3 = QImage::width();
  iVar4 = iVar1;
  for (iVar5 = 0; iVar5 < (int)uVar3; iVar5 = iVar5 + 1) {
    FUN_41991a9c(iVar4,&local_38,&uStack_34,&local_30,auStack_2c,param_3);
    iVar4 = iVar4 + iVar2;
  }
  iVar1 = iVar2 * ((uVar3 & ~((int)uVar3 >> 0x1f)) - 1) + iVar1;
  for (iVar4 = uVar3 - 2; -1 < iVar4; iVar4 = iVar4 + -1) {
    iVar1 = iVar1 - iVar2;
    FUN_41991a9c(iVar1,&local_38,&uStack_34,&local_30,auStack_2c,param_3);
  }
  return;
}
