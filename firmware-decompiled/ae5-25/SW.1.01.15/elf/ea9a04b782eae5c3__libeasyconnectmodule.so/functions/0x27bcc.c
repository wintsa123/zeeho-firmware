// 功能：转发页面图标。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x44 指向 easyconnect_service::SPECCallback::OnPageIconReceived（0x2ab58）。沿用基类实现，未见业务处理。
// 名称：onPageIconReceived
// 地址：0x27bcc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00027c0c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* APPListener::onPageIconReceived(std::vector<ECSDKFrameWork::ECIconInfo,
   std::allocator<ECSDKFrameWork::ECIconInfo> >) */

void __thiscall APPListener::onPageIconReceived(APPListener *this,int *param_2)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  void *local_24;
  ECIconInfo *local_20;
  int local_1c;

  piVar5 = *(int **)(this + 8);
  pcVar6 = *(code **)(*piVar5 + 0x44);
  uVar4 = param_2[1] - *param_2;
  local_24 = (void *)0x0;
  local_20 = (ECIconInfo *)0x0;
  local_1c = 0;
  uVar3 = ((int)uVar4 >> 2) * -0x33333333;
  pvVar1 = (void *)0x0;
  pvVar2 = (void *)((int)uVar4 >> 2);
  if (uVar3 != 0) {
    if (0x6666666 < uVar3) {
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar4);
    pvVar2 = pvVar1;
  }
  local_1c = uVar4 + (int)pvVar1;
  local_24 = pvVar1;
  local_20 = pvVar1;
  local_20 = std::__uninitialized_copy<false>::
             __uninit_copy<__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECIconInfo_const*,std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>>,ECSDKFrameWork::ECIconInfo*>
                       (pvVar2,param_2[1]);
  (*pcVar6)(piVar5,(vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>> *)
                   &local_24);
  std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>::~vector
            ((vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>> *)
             &local_24);
  return;
}
