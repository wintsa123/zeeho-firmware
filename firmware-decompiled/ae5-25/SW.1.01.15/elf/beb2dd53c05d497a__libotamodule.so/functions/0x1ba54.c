// 功能：由 OTAModule::qt_metacall（0x1c358）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_0001ba54
// 地址：0x1ba54
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void FUN_0001ba54(OTAModule *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  RefCount *local_30;
  RefCount *local_2c;
  undefined1 local_28;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == OTAModule::shouldRegisterDevice) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == OTAModule::noRegisterDevice) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == OTAModule::registerDeviceSuccess) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == OTAModule::checkingUpdate) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == OTAModule::updateInfo) && (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
    if (((code *)*puVar3 == OTAModule::updateVersion) && (puVar3[1] == 0)) {
      *puVar2 = 5;
    }
    if (((code *)*puVar3 == OTAModule::downloadProgress) && (puVar3[1] == 0)) {
      *puVar2 = 6;
    }
    if (((code *)*puVar3 == OTAModule::downloadState) && (puVar3[1] == 0)) {
      *puVar2 = 7;
    }
    if (((code *)*puVar3 == OTAModule::downloadFinished) && (puVar3[1] == 0)) {
      *puVar2 = 8;
    }
    if (((code *)*puVar3 == OTAModule::downloadFailed) && (puVar3[1] == 0)) {
      *puVar2 = 9;
    }
    if (((code *)*puVar3 == OTAModule::startUnZIP) && (puVar3[1] == 0)) {
      *puVar2 = 10;
    }
    if (((code *)*puVar3 == OTAModule::errorUnZIP) && (puVar3[1] == 0)) {
      *puVar2 = 0xb;
    }
    if (((code *)*puVar3 == OTAModule::finishedUnZIP) && (puVar3[1] == 0)) {
      *puVar2 = 0xc;
    }
    if (((code *)*puVar3 == OTAModule::progressUnZIP) && (puVar3[1] == 0)) {
      *puVar2 = 0xd;
    }
    if (((code *)*puVar3 == OTAModule::bt960UpgradeProgress) && (puVar3[1] == 0)) {
      *puVar2 = 0xe;
    }
    if (((code *)*puVar3 == OTAModule::upgradeBT960Start) && (puVar3[1] == 0)) {
      *puVar2 = 0xf;
    }
    if (((code *)*puVar3 == OTAModule::upgradeBT960Finished) && (puVar3[1] == 0)) {
      *puVar2 = 0x10;
    }
    if (((code *)*puVar3 == OTAModule::upgradingSystem) && (puVar3[1] == 0)) {
      *puVar2 = 0x11;
    }
    if (((code *)*puVar3 == OTAModule::noRegister) && (puVar3[1] == 0)) {
      *puVar2 = 0x12;
    }
    if (((code *)*puVar3 == OTAModule::registerSuccess) && (puVar3[1] == 0)) {
      *puVar2 = 0x13;
    }
    if (((code *)*puVar3 == OTAModule::registerFailed) && (puVar3[1] == 0)) {
      *puVar2 = 0x14;
    }
    if (((code *)*puVar3 == OTAModule::signal_startPhoneAppOta) && (puVar3[1] == 0)) {
      *puVar2 = 0x15;
    }
    if (((code *)*puVar3 == OTAModule::signal_appPhoneDownloadProgress) && (puVar3[1] == 0)) {
      *puVar2 = 0x16;
    }
    if (((code *)*puVar3 == OTAModule::signal_appPrepareTransfer) && (puVar3[1] == 0)) {
      *puVar2 = 0x17;
    }
    if (((code *)*puVar3 == OTAModule::signal_transferDataProgress) && (puVar3[1] == 0)) {
      *puVar2 = 0x18;
    }
    if (((code *)*puVar3 == OTAModule::signal_startVerifyDownloadMd5File) && (puVar3[1] == 0)) {
      *puVar2 = 0x19;
    }
    if (((code *)*puVar3 == OTAModule::signal_startVerifyDownloadMd5FileProgress) &&
       (puVar3[1] == 0)) {
      *puVar2 = 0x1a;
    }
    if (((code *)*puVar3 == OTAModule::signal_finishedVerifyDownloadMd5File) && (puVar3[1] == 0)) {
      *puVar2 = 0x1b;
    }
    if (((code *)*puVar3 == OTAModule::signal_startVerifyPackBinFile) && (puVar3[1] == 0)) {
      *puVar2 = 0x1c;
    }
    if (((code *)*puVar3 == OTAModule::signal_startVerifyPackBinFileProgress) && (puVar3[1] == 0)) {
      *puVar2 = 0x1d;
    }
    if (((code *)*puVar3 == OTAModule::signal_finishedVerifyPackBinFile) && (puVar3[1] == 0)) {
      *puVar2 = 0x1e;
    }
    if (((code *)*puVar3 == OTAModule::signal_otaWifiDisconnectedState) && (puVar3[1] == 0)) {
      *puVar2 = 0x1f;
    }
    if (((code *)*puVar3 == OTAModule::signal_otaCancelOtaReq) && (puVar3[1] == 0)) {
      *puVar2 = 0x20;
    }
    if (((code *)*puVar3 == OTAModule::signal_stopMirror) && (puVar3[1] == 0)) {
      *puVar2 = 0x21;
    }
    if (((code *)*puVar3 == OTAModule::signal_exitEcActivity) && (puVar3[1] == 0)) {
      *puVar2 = 0x22;
    }
    if (((code *)*puVar3 == OTAModule::signal_showScreen) && (puVar3[1] == 0)) {
      *puVar2 = 0x23;
    }
    if (((code *)*puVar3 == OTAModule::signal_setOtaState) && (puVar3[1] == 0)) {
      *puVar2 = 0x24;
    }
    if ((code *)*puVar3 != OTAModule::signal_usedWallpaper) {
      return;
    }
    if (puVar3[1] == 0) {
      *puVar2 = 0x25;
      return;
    }
    return;
  }
  switch(param_3) {
  // 需要注册，转交 shouldRegisterDevice。
  case 0:
    OTAModule::shouldRegisterDevice(param_1);
    break;
  // 无需注册，转交 noRegisterDevice。
  case 1:
    uVar1 = *(undefined1 *)param_4[1];
    std::__cxx11::string::string((string *)&local_30,(string *)param_4[2]);
    OTAModule::noRegisterDevice(param_1,uVar1,&local_30);
    goto LAB_0001be52;
  // 设备注册成功，转交 registerDeviceSuccess。
  case 2:
    OTAModule::registerDeviceSuccess(param_1);
    break;
  // 检查更新，转交 checkingUpdate。
  case 3:
    OTAModule::checkingUpdate(param_1);
    break;
  // 更新信息，转交 updateInfo。
  case 4:
    std::__cxx11::string::string((string *)&local_30,(string *)param_4[1]);
    OTAModule::updateInfo(param_1,&local_30);
    goto LAB_0001be52;
  // 版本更新，转交 updateVersion。
  case 5:
    std::__cxx11::string::string((string *)&local_30,(string *)param_4[1]);
    OTAModule::updateVersion(param_1,&local_30);
    goto LAB_0001be52;
  // 下载进度，转交 downloadProgress。
  case 6:
    OTAModule::downloadProgress(param_1,*(int *)param_4[1]);
    break;
  // 下载状态，转交 downloadState。
  case 7:
    OTAModule::downloadState(param_1,*(int *)param_4[1]);
    break;
  // 下载结束，转交 downloadFinished。
  case 8:
    OTAModule::downloadFinished(param_1);
    break;
  // 下载失败，转交 downloadFailed。
  case 9:
    OTAModule::downloadFailed(param_1);
    break;
  // 开始解压，转交 startUnZIP。
  case 10:
    OTAModule::startUnZIP(param_1);
    break;
  // 解压错误，转交 errorUnZIP。
  case 0xb:
    OTAModule::errorUnZIP(param_1);
    break;
  // 解压完成，转交 finishedUnZIP。
  case 0xc:
    OTAModule::finishedUnZIP(param_1);
    break;
  // 解压进度，转交 progressUnZIP。
  case 0xd:
    OTAModule::progressUnZIP(param_1,*(int *)param_4[1]);
    break;
  // 蓝牙960升级进度，转交 bt960UpgradeProgress。
  case 0xe:
    OTAModule::bt960UpgradeProgress(param_1,*(int *)param_4[1]);
    break;
  // 蓝牙960升级开始，转交 upgradeBT960Start。
  case 0xf:
    OTAModule::upgradeBT960Start(param_1);
    break;
  // 蓝牙960升级完成，转交 upgradeBT960Finished。
  case 0x10:
    OTAModule::upgradeBT960Finished(param_1);
    break;
  // 系统升级中，转交 upgradingSystem。
  case 0x11:
    OTAModule::upgradingSystem(param_1);
    break;
  // 未注册，转交 noRegister。
  case 0x12:
    uVar1 = *(undefined1 *)param_4[1];
    std::__cxx11::string::string((string *)&local_30,(string *)param_4[2]);
    OTAModule::noRegister(param_1,uVar1,&local_30);
    goto LAB_0001be52;
  // 注册成功，转交 registerSuccess。
  case 0x13:
    OTAModule::registerSuccess(param_1);
    break;
  // 注册失败，转交 registerFailed。
  case 0x14:
    OTAModule::registerFailed(param_1);
    break;
  // 手机端启动升级，转交 signal_startPhoneAppOta。
  case 0x15:
    OTAModule::signal_startPhoneAppOta(param_1,*(int *)param_4[1]);
    break;
  // 手机端下载进度，转交 signal_appPhoneDownloadProgress。
  case 0x16:
    OTAModule::signal_appPhoneDownloadProgress(param_1,*(int *)param_4[1]);
    break;
  // 应用准备传输，转交 signal_appPrepareTransfer。
  case 0x17:
    OTAModule::signal_appPrepareTransfer(param_1,*(int *)param_4[1]);
    break;
  // 数据传输进度，转交 signal_transferDataProgress。
  case 0x18:
    OTAModule::signal_transferDataProgress(param_1,*(int *)param_4[1]);
    break;
  // 下载文件MD5校验开始，转交 signal_startVerifyDownloadMd5File。
  case 0x19:
    OTAModule::signal_startVerifyDownloadMd5File(param_1);
    break;
  // 下载文件校验进度，转交 signal_startVerifyDownloadMd5FileProgress。
  case 0x1a:
    OTAModule::signal_startVerifyDownloadMd5FileProgress(param_1,*(int *)param_4[1]);
    break;
  // 下载文件校验结束，转交 signal_finishedVerifyDownloadMd5File。
  case 0x1b:
    OTAModule::signal_finishedVerifyDownloadMd5File(param_1,*(int *)param_4[1]);
    break;
  // 升级包校验开始，转交 signal_startVerifyPackBinFile。
  case 0x1c:
    OTAModule::signal_startVerifyPackBinFile(param_1);
    break;
  // 升级包校验进度，转交 signal_startVerifyPackBinFileProgress。
  case 0x1d:
    OTAModule::signal_startVerifyPackBinFileProgress(param_1,*(int *)param_4[1]);
    break;
  // 升级包校验结束，转交 signal_finishedVerifyPackBinFile。
  case 0x1e:
    OTAModule::signal_finishedVerifyPackBinFile(param_1,*(int *)param_4[1]);
    break;
  // 无线连接断开，转交 signal_otaWifiDisconnectedState。
  case 0x1f:
    OTAModule::signal_otaWifiDisconnectedState(param_1);
    break;
  // 取消升级请求，转交 signal_otaCancelOtaReq。
  case 0x20:
    OTAModule::signal_otaCancelOtaReq(param_1);
    break;
  // 停止镜像，转交 signal_stopMirror。
  case 0x21:
    OTAModule::signal_stopMirror(param_1);
    break;
  // 退出投屏应用，转交 signal_exitEcActivity。
  case 0x22:
    OTAModule::signal_exitEcActivity(param_1,*(int *)param_4[1]);
    break;
  // 显示屏幕，转交 signal_showScreen。
  case 0x23:
    OTAModule::signal_showScreen(param_1);
    break;
  // 升级状态，转交 signal_setOtaState。
  case 0x24:
    OTAModule::signal_setOtaState(param_1,*(int *)param_4[1]);
    break;
  // 壁纸使用通知，转交 signal_usedWallpaper。
  case 0x25:
    std::__cxx11::string::string((string *)&local_30,(string *)param_4[1]);
    OTAModule::signal_usedWallpaper(param_1,&local_30);
    goto LAB_0001be52;
  // 上报更新检查，转交 reportCheckingUpdate。
  case 0x26:
    OTAModule::reportCheckingUpdate(param_1);
    break;
  // 发送更新信息，转交 sendUpdateInfo。
  case 0x27:
    std::__cxx11::string::string((string *)&local_30,(string *)param_4[1]);
    OTAModule::sendUpdateInfo(param_1,&local_30);
    goto LAB_0001be52;
  // 发送下载进度，转交 sendDownloadProgress。
  case 0x28:
    OTAModule::sendDownloadProgress(param_1,*(int *)param_4[1]);
    break;
  // 发送下载状态，转交 sendDownloadState。
  case 0x29:
    OTAModule::sendDownloadState(param_1,*(int *)param_4[1]);
    break;
  // 蓝牙960的DFU进度，转交 bt960DFUProgress。
  case 0x2a:
    OTAModule::bt960DFUProgress(param_1,*(int *)param_4[1]);
    break;
  // 启动系统升级，转交 upgradeSystem。
  case 0x2b:
    OTAModule::upgradeSystem(param_1);
    break;
  // 检查注册状态，转交 checkIfRegister。
  case 0x2c:
    OTAModule::checkIfRegister(param_1);
    break;
  // 设备注册成功通知，转交 emit_registerDeviceSuccess。
  case 0x2d:
    OTAModule::emit_registerDeviceSuccess(param_1);
    break;
  // 注册成功事件，转交 emit_deviceRegSuccess。
  case 0x2e:
    OTAModule::emit_deviceRegSuccess(param_1);
    break;
  // 注册失败事件，转交 emit_deviceRegFailed。
  case 0x2f:
    OTAModule::emit_deviceRegFailed(param_1);
    break;
  // 解压启动回调，转交 slots_startUnZIP。
  case 0x30:
    OTAModule::slots_startUnZIP(param_1);
    break;
  // 解压错误回调，转交 slots_errorUnZIP。
  case 0x31:
    OTAModule::slots_errorUnZIP(param_1);
    break;
  // 解压完成回调，转交 slots_finishedUnZIP。
  case 0x32:
    OTAModule::slots_finishedUnZIP(param_1);
    break;
  // 解压进度计时，转交 slots_zipPro。
  case 0x33:
    OTAModule::slots_zipPro(param_1);
    break;
  // 开始升级，转交 slots_startUpgrade。
  case 0x34:
    OTAModule::slots_startUpgrade();
    break;
  // 版本检查连接超时，转交 connect_to_checkVersion_timeout。
  case 0x35:
    OTAModule::connect_to_checkVersion_timeout();
    break;
  // AP及P2P链路事件，转交 slots_apP2pNetlinkEventHandle。
  case 0x36:
    uVar4 = param_4[1];
    puVar2 = (undefined4 *)param_4[2];
    local_30 = (RefCount *)*puVar2;
    QtPrivate::RefCount::ref(local_30);
    local_2c = (RefCount *)puVar2[1];
    QtPrivate::RefCount::ref(local_2c);
    local_28 = *(undefined1 *)(puVar2 + 2);
    OTAModule::slots_apP2pNetlinkEventHandle(param_1,uVar4,&local_30);
    QString::~QString((QString *)&local_2c);
    goto LAB_0001bd7a;
  // 启动升级回调，转交 slots_startOta。
  case 0x37:
    OTAModule::slots_startOta(param_1,*(int *)param_4[1]);
    break;
  // 下载进度回调，转交 slots_downloadProgress。
  case 0x38:
    OTAModule::slots_downloadProgress(param_1,*(int *)param_4[1]);
    break;
  // 准备传输回调，转交 slots_preprareTransfer。
  case 0x39:
    OTAModule::slots_preprareTransfer(param_1,*(int *)param_4[1]);
    break;
  // 传输进度回调，转交 slots_transferDataProgress。
  case 0x3a:
    OTAModule::slots_transferDataProgress(param_1,*(int *)param_4[1]);
    break;
  // 下载文件校验计时，转交 slots_verifyDownloadMd5FileTimeout。
  case 0x3b:
    OTAModule::slots_verifyDownloadMd5FileTimeout(param_1);
    break;
  // 开始校验下载文件，转交 slots_startVerifyDownloadMd5File。
  case 0x3c:
    OTAModule::slots_startVerifyDownloadMd5File(param_1);
    break;
  // 完成校验下载文件，转交 slots_finishedVerifyDownloadMd5File。
  case 0x3d:
    OTAModule::slots_finishedVerifyDownloadMd5File(param_1,*(int *)param_4[1]);
    break;
  // 启动解压，转交 slots_startUnzip。
  case 0x3e:
    OTAModule::slots_startUnzip(param_1);
    break;
  // 完成解压，转交 slots_finishedUnzip。
  case 0x3f:
    OTAModule::slots_finishedUnzip(param_1,*(int *)param_4[1]);
    break;
  // 升级包校验计时，转交 slots_verifyPackBinFileTimeout。
  case 0x40:
    OTAModule::slots_verifyPackBinFileTimeout(param_1);
    break;
  // 开始校验升级包，转交 slots_startVerifyPackBinFile。
  case 0x41:
    OTAModule::slots_startVerifyPackBinFile(param_1);
    break;
  // 完成校验升级包，转交 slots_finishedVerifyPackBinFile。
  case 0x42:
    OTAModule::slots_finishedVerifyPackBinFile(param_1,*(int *)param_4[1]);
    break;
  // 升级无线断开回调，转交 slots_otaWifiDisconnectedState。
  case 0x43:
    OTAModule::slots_otaWifiDisconnectedState(param_1);
    break;
  // 取消升级回调，转交 slots_otaCancelOtaReq。
  case 0x44:
    OTAModule::slots_otaCancelOtaReq(param_1);
    break;
  // 投屏模块状态，转交 slot_MoudleEConnect。
  case 0x45:
    local_30 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_30);
    OTAModule::slot_MoudleEConnect(param_1,&local_30,*(undefined4 *)param_4[2]);
LAB_0001bd7a:
    QString::~QString((QString *)&local_30);
    break;
  // 手机控制镜像能力，转交 slot_ecPhoneControlMirrorSigal。
  case 0x46:
    OTAModule::slot_ecPhoneControlMirrorSigal(param_1,*(bool *)param_4[1]);
    break;
  // 开始壁纸流程，转交 slots_startWallpaper。
  case 0x47:
    OTAModule::slots_startWallpaper(param_1,*(int *)param_4[1]);
    break;
  // 应用壁纸，转交 slots_useWallpaper。
  case 0x48:
    std::__cxx11::string::string((string *)&local_30,(string *)param_4[1]);
    OTAModule::slots_useWallpaper(param_1,&local_30);
LAB_0001be52:
    std::__cxx11::string::_M_dispose();
  }
  return;
}
