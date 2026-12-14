// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::toString、QString::toInt、FUN_41ae827e、QString::endsWith、strlen，操作全局量 LAB_41b478b2、LAB_41b47898，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b47868
// 地址：0x41b47868
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b47868(undefined4 param_1,undefined4 *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  bool abStack_24 [4];
  uint local_20;
  undefined4 uStack_1c;

  QVariant::toString();
  if (param_3 == (char *)0x0) {
LAB_41b478b2:
    local_20 = local_20 & 0xffffff00;
    uVar2 = QString::toInt(abStack_24,(int)&local_20);
    uVar3 = local_20 & 0xff;
    if (uVar3 != 0) {
      *param_2 = uVar2;
      goto LAB_41b47898;
    }
  }
  else {
    FUN_41ae827e(&local_20,param_3);
    iVar1 = QString::endsWith(abStack_24,local_20,uStack_1c,0);
    if (iVar1 != 0) {
      strlen(param_3);
      QString::chop((int)abStack_24);
      goto LAB_41b478b2;
    }
  }
  uVar3 = 0;
LAB_41b47898:
  FUN_41ad6ade(abStack_24);
  return uVar3;
}
