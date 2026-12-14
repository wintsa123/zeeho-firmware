// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、__cxa_guard_acquire、QGuiApplication::platformName、QString::compare、__cxa_guard_release，操作全局量 DAT_41a3a618、DAT_419a2394，根据条件分支处理，返回处理结果。
// 名称：FUN_418d4bcc
// 地址：0x418d4bcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_418d4bcc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined *local_14;

  DataMemoryBarrier(0x1b);
  bVar2 = DAT_41a3a618 & 1;
  if (((DAT_41a3a618 & 1) == 0) &&
     (uStack_1c = param_2, local_18 = param_3, local_14 = (undefined *)param_4,
     iVar1 = __cxa_guard_acquire(&DAT_41a3a618), iVar1 != 0)) {
    QGuiApplication::platformName();
    local_18 = 3;
    local_14 = &DAT_419a2394;
    iVar1 = QString::compare(&uStack_1c,3,&DAT_419a2394,bVar2,param_1);
    DAT_41a3a61c = iVar1 == 0;
    __cxa_guard_release(&DAT_41a3a618);
    FUN_4186e0ca(&uStack_1c);
  }
  return DAT_41a3a61c;
}
