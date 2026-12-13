// 功能：QPropertyAnimation：设置 TargetObject。
// 名称：setTargetObject
// 地址：0x414d75e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPropertyAnimation::setTargetObject(QObject*) */

void __thiscall QPropertyAnimation::setTargetObject(QPropertyAnimation *this,QObject *param_1)

{
  QObject *pQVar1;
  int iVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *(int *)(this + 4);
  pQVar1 = (QObject *)FUN_414d7c6a(iVar2 + 0xc0);
  if (param_1 != pQVar1) {
    if (*(int *)(iVar2 + 0x40) == 0) {
      *(QObject **)(iVar2 + 200) = param_1;
      FUN_414d7c78(iVar2 + 0xc0,param_1);
      FUN_414d73fa(iVar2);
    }
    else {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = -0x3a;
      local_24[5] = '\0';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qpropertyanimation.cpp"
      ;
      local_18 = "void QPropertyAnimation::setTargetObject(QObject*)";
      local_14 = "default";
      QMessageLogger::warning
                (local_24,
                 "QPropertyAnimation::setTargetObject: you can\'t change the target of a running animation"
                );
    }
  }
  return;
}
