// 功能：转发页面列表。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x40 指向 easyconnect_service::SPECCallback::OnPageListReceived（0x2ab56）。沿用基类实现，未见业务处理。
// 名称：onPageListReceived
// 地址：0x27aee
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* APPListener::onPageListReceived(std::vector<ECSDKFrameWork::ECPageInfo,
   std::allocator<ECSDKFrameWork::ECPageInfo> > const&) */

void APPListener::onPageListReceived(vector *param_1)

{
  vector *in_r1;
  int *piVar1;
  code *pcVar2;
  vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>> avStack_1c [12];

  piVar1 = *(int **)(param_1 + 8);
  pcVar2 = *(code **)(*piVar1 + 0x40);
  std::vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>>::vector
            (avStack_1c,in_r1);
  (*pcVar2)(piVar1,avStack_1c);
  std::vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>>::~vector
            (avStack_1c);
  return;
}
