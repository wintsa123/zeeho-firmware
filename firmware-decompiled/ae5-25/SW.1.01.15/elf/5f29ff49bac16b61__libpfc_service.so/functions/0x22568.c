// 功能：构造 PlatformControl 对象。
// 名称：PlatformControl
// 地址：0x22568
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000223c8) */
/* WARNING: Removing unreachable block (ram,0x0002234e) */
/* WARNING: Removing unreachable block (ram,0x000223c0) */
/* WARNING: Removing unreachable block (ram,0x000223d4) */
/* spplfctrl::PlatformControl::PlatformControl() */

PlatformControl * __thiscall spplfctrl::PlatformControl::PlatformControl(PlatformControl *this)

{
  CallbackManager *pCVar1;
  BackGroundFlipThread *this_00;
  BackGroundTransparencyThread *this_01;
  int *in_r1;
  char *pcVar2;
  int iVar3;
  PlatformControl *pPVar4;
  undefined4 uVar5;
  undefined2 auStack_3c [2];
  undefined4 uStack_38;
  char acStack_30 [16];

  BnPlatformControl::BnPlatformControl((BnPlatformControl *)this);
  iVar3 = *in_r1;
  *(int *)this = iVar3;
  *(int *)(this + *(int *)(iVar3 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
  pPVar4 = this + 0x14;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  this[0x34] = (PlatformControl)0x0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(PlatformControl **)(this + 0x1c) = pPVar4;
  *(PlatformControl **)(this + 0x20) = pPVar4;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  snprintf(acStack_30,0x10,"/dev/fb%d",1);
  iVar3 = open64(acStack_30,2);
  if (iVar3 < 0) {
    uVar5 = 0x1d5;
    pcVar2 = "[%s:%d] Error! Framebuffer of Background not create.\n";
  }
  else {
    this[0x34] = (PlatformControl)0x1;
    close(iVar3);
    get_bg_info(this);
    gBgLockFd = open64("/tmp/sp_bg_sync_lock",0x42,0x1a4);
    if (-1 < gBgLockFd) goto LAB_00022400;
    uVar5 = 0x1e3;
    pcVar2 = "[%s:%d] Open lock file fail.\n";
  }
  __android_log_print(6,"PlatformControlImpl",pcVar2,&DAT_000233d9,uVar5);
  this[0x34] = (PlatformControl)0x0;
LAB_00022400:
  std::
  _Rb_tree<spplfctrl::PFCCallbackType_e,std::pair<spplfctrl::PFCCallbackType_e_const,int>,std::_Select1st<std::pair<spplfctrl::PFCCallbackType_e_const,int>>,std::less<spplfctrl::PFCCallbackType_e>,std::allocator<std::pair<spplfctrl::PFCCallbackType_e_const,int>>>
  ::_M_erase((_Rb_tree<spplfctrl::PFCCallbackType_e,std::pair<spplfctrl::PFCCallbackType_e_const,int>,std::_Select1st<std::pair<spplfctrl::PFCCallbackType_e_const,int>>,std::less<spplfctrl::PFCCallbackType_e>,std::allocator<std::pair<spplfctrl::PFCCallbackType_e_const,int>>>
              *)(this + 0x10),*(_Rb_tree_node **)(this + 0x18));
  *(undefined4 *)(this + 0x18) = 0;
  *(PlatformControl **)(this + 0x1c) = pPVar4;
  *(PlatformControl **)(this + 0x20) = pPVar4;
  *(undefined4 *)(this + 0x24) = 0;
  pCVar1 = operator_new(0x5c);
  CallbackManager::CallbackManager(pCVar1,0);
  *(CallbackManager **)(this + 0x28) = pCVar1;
  *(undefined4 *)(this + 0x2c) = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00038394);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000383ac);
  this_00 = operator_new(0x78);
  BackGroundFlipThread::BackGroundFlipThread(this_00);
  *(BackGroundFlipThread **)(this + 0x40) = this_00;
  android::Thread::run((char *)this_00,0x2434b,0);
  this_01 = operator_new(0x70);
  BackGroundTransparencyThread::BackGroundTransparencyThread(this_01);
  *(BackGroundTransparencyThread **)(this + 0x44) = this_01;
  android::Thread::run((char *)this_01,0x24358,0);
  auStack_3c[0] = 0x6004;
  uStack_38 = 0;
  iVar3 = IPC_FunctionCall(0xf,auStack_3c);
  if (iVar3 != 0) {
    __android_log_print(6,"PlatformControlImpl","[%s %d] ERROR, IPC fail\n",&DAT_000233d9,0x208);
  }
  return this;
}
