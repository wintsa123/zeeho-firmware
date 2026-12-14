// 功能：ECVideoPlayer::stop：加锁后在已启动时打印日志、调用 SPVideoUiRender::destroy 销毁渲染器并清零句柄与启动标志。
// 名称：stop
// 地址：0x26e04
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECVideoPlayer::stop() */

void __thiscall ECVideoPlayer::stop(ECVideoPlayer *this)

{
  QDebug *pQVar1;
  mutex *local_2c;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_2c = (mutex *)(this + 0xc);
  std::mutex::lock(local_2c);
  if (this[0x24] != (ECVideoPlayer)0x0) {
    if (*(int *)(this + 4) != 0) {
      local_24 = 1;
      uStack_20 = 0x51;
      local_1c = "easyconnectmoduleimpl/ECListener/ECVideoPlayer.cpp";
      local_18 = "virtual void ECVideoPlayer::stop()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ECIntegration]");
      QDebug::operator<<(pQVar1,"stop ECVideoPlayer");
      QDebug::~QDebug(aQStack_28);
      video::SPVideoUiRender::destroy(*(SPVideoUiRender **)(this + 4));
      *(undefined4 *)(this + 4) = 0;
    }
    this[0x24] = (ECVideoPlayer)0x0;
  }
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_2c);
  return;
}
