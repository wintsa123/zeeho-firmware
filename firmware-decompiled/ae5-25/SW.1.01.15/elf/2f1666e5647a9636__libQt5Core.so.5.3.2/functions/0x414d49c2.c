// 功能：QUnifiedTimer：启动 AnimationTimer。
// 名称：startAnimationTimer
// 地址：0x414d49c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::startAnimationTimer(QAbstractAnimationTimer*) */

void QUnifiedTimer::startAnimationTimer(QAbstractAnimationTimer *param_1)

{
  int iVar1;
  QAbstractAnimationTimer *local_6c;
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint uStack_1c;

  if (param_1[8] == (QAbstractAnimationTimer)0x0) {
    param_1[8] = (QAbstractAnimationTimer)0x1;
    local_6c = param_1;
    iVar1 = instance(true);
    FUN_414d5642(iVar1 + 0x50,&local_6c);
    local_68 = (uint)*(byte *)(iVar1 + 0x44);
    if (local_68 == 0) {
      *(undefined1 *)(iVar1 + 0x44) = 1;
      uStack_64 = local_68;
      local_60 = local_68;
      uStack_5c = local_68;
      local_58 = local_68;
      uStack_54 = local_68;
      local_50 = local_68;
      uStack_4c = local_68;
      local_48 = local_68;
      uStack_44 = local_68;
      local_40 = local_68;
      uStack_3c = local_68;
      local_38 = local_68;
      uStack_34 = local_68;
      local_30 = local_68;
      uStack_2c = local_68;
      local_28 = local_68;
      uStack_24 = local_68;
      local_20 = local_68;
      uStack_1c = local_68;
      QMetaObject::invokeMethod(iVar1,"startTimers",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
    }
  }
  return;
}
