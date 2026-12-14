// 功能：按 23 个事件编号分派投屏应用请求，其他编号返回零。0x1700 交给蓝牙通话数据处理函数。
// 名称：callECSDKEvent
// 地址：0x50954
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

// 恢复 LR 后的 B.W 是尾跳。末尾注释依次给出跳转、PLT 和同件定义的地址。
uint ECSDKFrameWork::ECSDKAPPManagerImpl::callECSDKEvent(
    ECSDKAPPManagerImpl *self, const std::shared_ptr<AEvent> &event)
{
  switch (event->getEventType()) {
  case 0x0100: return self->handleStopPhoneNavigation(event);  // 0x50a92 → 0x3cec0 → 0x4c2f0
  case 0x0200: return self->handleOpenAppPage(event);  // 0x50996 → 0x3cf34 → 0x4c350
  case 0x0400: return self->handleSendCarStatus(event);  // 0x50ada → 0x3d484 → 0x4c420
  case 0x0500: return self->handleUploadStatistics(event);  // 0x50ac2 → 0x3e02c → 0x4cd90
  case 0x0600: return self->handleEnablePhoneHUD(event);  // 0x50a6e → 0x3c8a4 → 0x4c544
  case 0x0700: return self->handleDisablePhoneHUD(event);  // 0x50b16 → 0x3c564 → 0x4c5d8
  case 0x0800: return self->handleConnectedBTAddress(event);  // 0x50a86 → 0x3cc28 → 0x4cfe8
  case 0x0900: return self->handleInputText(event);  // 0x509e8 → 0x3cf98 → 0x4d440
  case 0x0a00: return self->handleInputAction(event);  // 0x50ae6 → 0x3d9d4 → 0x4c604
  case 0x0b00: return self->handleInputSelection(event);  // 0x50ab6 → 0x3d5d8 → 0x4c738
  case 0x0c00: return self->handleStopPhoneVR(event);  // 0x50a3e → 0x3c9ac → 0x4c86c
  case 0x0d00: return self->handlePlayCarTTS(event);  // 0x50b0a → 0x3d81c → 0x4c894
  case 0x0e00: return self->handleRegisterCarCmds(event);  // 0x50a7a → 0x3df40 → 0x4feb4
  case 0x0f00: return self->handleRegisterSimilarSoundingWords(event);  // 0x509c4 → 0x3cb00 → 0x4d5b4
  case 0x1000: return self->handleQueryPageList(event);  // 0x50af2 → 0x3cc5c → 0x4ca18
  case 0x1100: return self->handleQueryPageIcon(event);  // 0x50ace → 0x3d844 → 0x4ca44
  case 0x1200: return self->handleQueryWeather(event);  // 0x50a26 → 0x3c330 → 0x4cb70
  case 0x1300: return self->handleQueryVRTips(event);  // 0x50b22 → 0x3bf3c → 0x4cb9c
  case 0x1400: return self->handleUploadGSPInfo(event);  // 0x50a9e → 0x3d1c0 → 0x4d724
  case 0x1500: return self->handleUploadNightModeStatus(event);  // 0x50a0c → 0x3c59c → 0x4cbc8
  case 0x1600: return self->handleSendCarBlueTooth(event);  // 0x50afe → 0x3dc94 → 0x4d864
  case 0x1700: return self->handleUploadBTCallData(event);  // 0x50aaa → 0x3caa8 → 0x5053c
  case 0x1800: return self->handleRequestPhoneNotification(event);  // 0x50a56 → 0x3c4a0 → 0x4ccd0
  default: return 0;
  }
}
