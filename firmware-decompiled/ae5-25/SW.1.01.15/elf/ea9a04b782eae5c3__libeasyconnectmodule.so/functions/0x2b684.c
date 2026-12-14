// 功能：ECCallBack::OnOTAUpdateCheckResult：输出可下载/已下载软件数量日志，拷贝两个 ECOTAUpdateSoftware 向量并转发给 EasyConnectModuleImpl::OnOTAUpdateCheckResultHandler。
// 名称：OnOTAUpdateCheckResult
// 地址：0x2b684
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECCallBack::OnOTAUpdateCheckResult(std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware> >,
   std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware> >) */

void __thiscall ECCallBack::OnOTAUpdateCheckResult(ECCallBack *this,vector *param_2,vector *param_3)

{
  undefined4 uVar1;
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
  avStack_38 [12];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x107;
  local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_20 =
  "virtual void ECCallBack::OnOTAUpdateCheckResult(std::vector<ECSDKFrameWork::ECOTAUpdateSoftware>, std::vector<ECSDKFrameWork::ECOTAUpdateSoftware>)"
  ;
  local_1c = "default";
  QMessageLogger::debug
            ((char *)&local_2c,
             "[QT][EasyConnectModule][ESC]-----------ECCallBack::OnOTAUpdateCheckResult downloadableLen:%d,downloadedLen:%d\n"
             ,(*(int *)(param_2 + 4) - *(int *)param_2 >> 3) * 0x3e0f83e1,
             (*(int *)(param_3 + 4) - *(int *)param_3 >> 3) * 0x3e0f83e1);
  uVar1 = *(undefined4 *)(this + 4);
  std::
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::
  vector(avStack_38,param_2);
  std::
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::
  vector((vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
          *)&local_2c,param_3);
  EasyConnectModuleImpl::OnOTAUpdateCheckResultHandler
            (uVar1,avStack_38,
             (vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
              *)&local_2c);
  std::
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::
  ~vector((vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
           *)&local_2c);
  std::
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::
  ~vector(avStack_38);
  return;
}
