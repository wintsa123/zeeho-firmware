// 功能：功能未能确认；可见函数指针操作。
// 名称：release
// 地址：0x18700
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerServicePlugin::release(QMediaService*) */

void __thiscall
QFunnyPlayerServicePlugin::release(QFunnyPlayerServicePlugin *this,QMediaService *param_1)

{
  if (param_1 == (QMediaService *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00018708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x10))(param_1);
  return;
}
