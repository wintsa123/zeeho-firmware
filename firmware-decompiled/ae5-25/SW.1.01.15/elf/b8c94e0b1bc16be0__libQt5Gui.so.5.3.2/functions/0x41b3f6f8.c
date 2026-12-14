// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b1da8e、FUN_41b274d2、QString::QString、QString::append、FUN_41ad6ade，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b3f6f8
// 地址：0x41b3f6f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3f6f8(QString *param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  QString *pQVar4;
  int iStack_2c;
  int *piStack_28;

  pQVar4 = param_1;
  iStack_2c = param_2;
  piStack_28 = param_3;
  for (; param_4 < param_5; param_4 = param_4 + iVar1) {
    iVar1 = FUN_41b1da8e(param_2 + 0x98,param_4,0,param_5,pQVar4);
    iVar3 = *(int *)(param_2 + 0x98) + iVar1 * 0x20;
    iVar1 = FUN_41b274d2(param_2 + 0x98,iVar1,0);
    uVar2 = param_4 - iVar1 & ~(param_4 - iVar1 >> 0x1f);
    iVar1 = *(int *)(iVar3 + 0x14) - uVar2;
    if (param_5 - param_4 <= iVar1) {
      iVar1 = param_5 - param_4;
    }
    QString::QString((QString *)&iStack_2c,
                     (QChar *)(*param_3 +
                              *(int *)(*param_3 + 0xc) + (uVar2 + *(int *)(iVar3 + 0x18)) * 2),iVar1
                    );
    QString::append(param_1);
    FUN_41ad6ade((QString *)&iStack_2c);
  }
  return;
}
