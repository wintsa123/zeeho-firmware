// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCoreApplication::addLibraryPath、FUN_41adc658、QFactoryLoader::keyMap、FUN_41adaa80、FUN_41adca04，操作全局量 DAT_41bfa80c、DAT_41bc3ee0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41adc838
// 地址：0x41adc838
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41adc838(int *param_1,QString *param_2,int param_3,QString *param_4)

{
  int iVar1;
  int iVar2;
  int *local_28;
  QString *local_24;
  int local_20;
  QString *local_1c;

  *param_1 = (int)&QListData::shared_null;
  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  if (*(int *)(*(int *)param_2 + 4) != 0) {
    QCoreApplication::addLibraryPath(param_2);
    if (-2 < DAT_41bfa80c) {
      FUN_41adc658();
    }
    QFactoryLoader::keyMap();
    FUN_41adaa80(&local_1c,(QString *)&local_20);
    FUN_41adca04(param_1,&local_1c);
    FUN_41ada9e8(&local_1c);
    FUN_41adbad6((QString *)&local_20);
    if (*(int *)(*param_1 + 0xc) != *(int *)(*param_1 + 8)) {
      local_24 = (QString *)&DAT_41bc3ee0;
      QDir::toNativeSeparators((QString *)&local_20);
      QString::QString((QString *)&local_28,*(int *)(local_24 + 4) + *(int *)(local_20 + 4) + 1,0);
      local_1c = (QString *)((int)local_28 + local_28[3]);
      FUN_41adba80(&local_24,&local_1c);
      FUN_41adba80((QString *)&local_20,&local_1c);
      *(undefined2 *)local_1c = 0x29;
      FUN_41ad6ade((QString *)&local_20);
      FUN_41ad6ade(&local_24);
      FUN_41adbac6(param_1);
      iVar1 = *param_1;
      iVar2 = *(int *)(iVar1 + 0xc);
      FUN_41adab00(&local_1c,param_1);
      for (; local_1c != (QString *)(iVar1 + 0x10 + iVar2 * 4); local_1c = local_1c + 4) {
        QString::append(local_1c);
      }
      FUN_41ad6ade(&local_28);
    }
  }
  if (-2 < DAT_41bfa81c) {
    FUN_41adc6d4();
  }
  QFactoryLoader::keyMap();
  FUN_41adaa80(&local_1c,(QString *)&local_20);
  FUN_41adca04(param_1,&local_1c);
  FUN_41ada9e8(&local_1c);
  FUN_41adbad6((QString *)&local_20);
  return param_1;
}
