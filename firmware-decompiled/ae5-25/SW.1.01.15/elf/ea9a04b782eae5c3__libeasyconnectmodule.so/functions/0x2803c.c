// 功能：OTAListener：处理 OTAUpdateCheckResult 事件。
// 名称：onOTAUpdateCheckResult
// 地址：0x2803c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* OTAListener::onOTAUpdateCheckResult(std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware> > const&,
   std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware> > const&) */

void __thiscall
OTAListener::onOTAUpdateCheckResult(OTAListener *this,vector *param_1,vector *param_2)

{
  int *piVar1;
  code *pcVar2;
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
  avStack_30 [12];
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
  avStack_24 [12];

  piVar1 = *(int **)(this + 8);
  pcVar2 = *(code **)(*piVar1 + 0x50);
  std::
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::
  vector(avStack_30,param_1);
  std::
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::
  vector(avStack_24,param_2);
  (*pcVar2)(piVar1,avStack_30,avStack_24);
  std::
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::
  ~vector(avStack_24);
  std::
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::
  ~vector(avStack_30);
  return;
}
