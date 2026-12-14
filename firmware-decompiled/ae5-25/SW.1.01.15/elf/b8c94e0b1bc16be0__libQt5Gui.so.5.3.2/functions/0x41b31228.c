// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ae827e，操作全局量 PTR_DAT_41bed058、DAT_41bed31c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b31228
// 地址：0x41b31228
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined ** FUN_41b31228(QString *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  int iVar4;
  QString *local_28;
  undefined4 uStack_24;

  ppuVar3 = &PTR_DAT_41bed058;
  iVar2 = 0x3b;
  local_28 = param_1;
  uStack_24 = param_2;
  while( true ) {
    iVar4 = iVar2 >> 1;
    FUN_41ae827e(&local_28,ppuVar3[iVar4 * 3]);
    iVar1 = QString::operator>(param_1,local_28,uStack_24);
    if (iVar1 != 0) {
      ppuVar3 = ppuVar3 + iVar4 * 3 + 3;
      iVar4 = (iVar2 - iVar4) + -1;
    }
    if (iVar4 < 1) break;
    iVar2 = iVar4;
  }
  if (ppuVar3 != (undefined **)&DAT_41bed31c) {
    FUN_41ae827e(&local_28,*ppuVar3);
    iVar2 = QString::operator<(param_1,local_28,uStack_24);
    if (iVar2 == 0) {
      return ppuVar3;
    }
  }
  return (undefined **)0x0;
}
