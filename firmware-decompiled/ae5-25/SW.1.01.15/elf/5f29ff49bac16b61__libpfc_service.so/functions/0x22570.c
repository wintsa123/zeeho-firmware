// 功能：构造 PlatformControl 对象。
// 名称：PlatformControl
// 地址：0x22570
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022374) */
/* WARNING: Removing unreachable block (ram,0x00022366) */
/* WARNING: Removing unreachable block (ram,0x0002236e) */
/* WARNING: Removing unreachable block (ram,0x0002237e) */
/* spplfctrl::PlatformControl::PlatformControl() */

PlatformControl * __thiscall spplfctrl::PlatformControl::PlatformControl(PlatformControl *this)

{
  int iVar1;
  CallbackManager *pCVar2;
  BackGroundFlipThread *this_00;
  BackGroundTransparencyThread *this_01;
  char *pcVar3;
  PlatformControl *pPVar4;
  undefined4 uVar5;
  undefined2 local_3c [2];
  undefined4 local_38;
  char acStack_30 [16];

  android::RefBase::RefBase((RefBase *)(this + 0x48));
  BnPlatformControl::BnPlatformControl((BnPlatformControl *)this);
  *(undefined4 *)this = 0x37c20;
  *(undefined4 *)(this + 0x48) = 0x37d78;
  *(undefined4 *)(this + 4) = 0x37d18;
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
  iVar1 = open64(acStack_30,2);
  if (iVar1 < 0) {
    uVar5 = 0x1d5;
    pcVar3 = "[%s:%d] Error! Framebuffer of Background not create.\n";
  }
  else {
    this[0x34] = (PlatformControl)0x1;
    close(iVar1);
    get_bg_info(this);
    gBgLockFd = open64("/tmp/sp_bg_sync_lock",0x42,0x1a4);
    if (-1 < gBgLockFd) goto LAB_00022400;
    uVar5 = 0x1e3;
    pcVar3 = "[%s:%d] Open lock file fail.\n";
  }
  __android_log_print(6,"PlatformControlImpl",pcVar3,&DAT_000233d9,uVar5);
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
  pCVar2 = operator_new(0x5c);
  CallbackManager::CallbackManager(pCVar2,0);
  *(CallbackManager **)(this + 0x28) = pCVar2;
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
  local_3c[0] = 0x6004;
  local_38 = 0;
  iVar1 = IPC_FunctionCall(0xf,local_3c);
  if (iVar1 != 0) {
    __android_log_print(6,"PlatformControlImpl","[%s %d] ERROR, IPC fail\n",&DAT_000233d9,0x208);
  }
  return this;
}
