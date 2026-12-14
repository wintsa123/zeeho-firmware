// 功能：ECVideoPlayer::play：加锁后在已启动且渲染器非空时调用 SPVideoUiRender 写帧接口，失败输出错误日志。
// 名称：play
// 地址：0x26cb0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECVideoPlayer::play(void const*, int) */

void __thiscall ECVideoPlayer::play(ECVideoPlayer *this,void *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  mutex *local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_30 = (mutex *)(this + 0xc);
  std::mutex::lock(local_30);
  if ((this[0x24] != (ECVideoPlayer)0x0) && (piVar1 = *(int **)(this + 4), piVar1 != (int *)0x0)) {
    iVar2 = (**(code **)(*piVar1 + 4))(piVar1,0,param_1,param_2,0xff,0xff);
    if (iVar2 < 0) {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = '\x1d';
      local_2c[5] = '\0';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 = "easyconnectmoduleimpl/ECListener/ECVideoPlayer.cpp";
      local_20 = "virtual void ECVideoPlayer::play(const void*, int32_t)";
      local_1c = "default";
      QMessageLogger::debug
                (local_2c,"[QT][Err][ECIntegration][ECIntegration]",
                 "sp ui render write frame error:%d");
    }
  }
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_30);
  return;
}
