// 功能：SpLockButton 的 moc 静态元调用分发器：action 0 按索引 0/1 复制 QString 后触发 btnPressed/btnReleased，action 10 将二者映射为索引 0/1。
// 名称：FUN_41feece0
// 地址：0x41feece0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41feece0(SpLockButton *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  RefCount *local_14;
  int iStack_10;

  if (param_2 == 0) {
    iStack_10 = param_3;
    if (param_3 == 0) {
      local_14 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_14);
      SpLockButton::btnPressed(param_1,(QString *)&local_14);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      local_14 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_14);
      SpLockButton::btnReleased(param_1,(QString *)&local_14);
    }
    QString::~QString((QString *)&local_14);
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == SpLockButton::btnPressed) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == SpLockButton::btnReleased) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
