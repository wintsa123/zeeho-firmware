// 功能：APPListener：处理 PageListReceived 事件。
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
