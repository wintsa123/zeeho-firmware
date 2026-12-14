// 功能：ECVideoPlayer::start：加锁后若未启动，则填充 UiRenderStreamHeader 参数（魔数 5、宽高、30000、100 等）并创建 video::SPVideoUiRender 的 AndroidAuto 渲染器，获取帧共享缓冲并置启动标志。
// 名称：start
// 地址：0x26d40
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECVideoPlayer::start(int, int) */

void __thiscall ECVideoPlayer::start(ECVideoPlayer *this,int param_1,int param_2)

{
  UiRenderStreamHeader_s *pUVar1;
  undefined4 *puVar2;
  int iVar3;
  mutex *local_154;
  undefined4 local_150;
  undefined4 local_14c;
  char local_148 [8];
  char *local_140;
  char *local_13c;
  char *local_138;
  char acStack_134 [284];

  local_154 = (mutex *)(this + 0xc);
  std::mutex::lock(local_154);
  if (this[0x24] == (ECVideoPlayer)0x0) {
    pUVar1 = memset(local_148 + 0x14,0,0x11c);
    *(undefined4 *)pUVar1 = 5;
    pUVar1[4] = (UiRenderStreamHeader_s)0x0;
    *(short *)(pUVar1 + 6) = (short)param_1;
    *(undefined4 *)(pUVar1 + 0xc) = 30000;
    *(short *)(pUVar1 + 8) = (short)param_2;
    pUVar1[0x10] = (UiRenderStreamHeader_s)0x1;
    *(undefined2 *)(pUVar1 + 0x12) = 100;
    puVar2 = (undefined4 *)video::SPVideoUiRender::create("AndroidAuto",pUVar1);
    *(undefined4 **)(this + 4) = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      local_150 = 0;
      local_14c = 0;
      iVar3 = (**(code **)*puVar2)();
      if (iVar3 != 0) {
        local_148[0] = '\x01';
        local_148[1] = '\0';
        local_148[2] = '\0';
        local_148[3] = '\0';
        local_148[4] = 'E';
        local_148[5] = '\0';
        local_148[6] = '\0';
        local_148[7] = '\0';
        local_140 = "easyconnectmoduleimpl/ECListener/ECVideoPlayer.cpp";
        local_13c = "virtual void ECVideoPlayer::start(int, int)";
        local_138 = "default";
        QMessageLogger::debug
                  (local_148,"[QT][Err][ECIntegration][ECIntegration]",
                   "get frame share buffer failed");
      }
      this[0x24] = (ECVideoPlayer)0x1;
    }
  }
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_154);
  return;
}
