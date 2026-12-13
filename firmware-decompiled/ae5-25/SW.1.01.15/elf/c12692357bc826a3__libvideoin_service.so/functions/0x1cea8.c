// 功能：构造 VideoIn 对象。
// 名称：VideoIn
// 地址：0x1cea8
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001cce4) */
/* WARNING: Removing unreachable block (ram,0x0001ccd8) */
/* WARNING: Removing unreachable block (ram,0x0001ccde) */
/* WARNING: Removing unreachable block (ram,0x0001ccee) */
/* videoin::VideoIn::VideoIn() */

VideoIn * __thiscall videoin::VideoIn::VideoIn(VideoIn *this)

{
  CallbackManager *pCVar1;
  int iVar2;
  undefined2 local_34 [2];
  undefined4 local_30;
  undefined2 local_28 [2];
  undefined4 local_24;
  uint local_1c;

  android::RefBase::RefBase((RefBase *)(this + 0x20));
  BnVideoIn::BnVideoIn((BnVideoIn *)this);
  *(undefined4 *)this = 0x30d98;
  *(undefined4 *)(this + 0x20) = 0x30e98;
  *(undefined4 *)(this + 4) = 0x30e38;
  pCVar1 = operator_new(0x5c);
  CallbackManager::CallbackManager(pCVar1,0);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 1;
  *(CallbackManager **)(this + 0x10) = pCVar1;
  *(undefined2 *)(this + 0x1c) = 0;
  local_34[0] = 0x6000;
  local_30 = 0;
  iVar2 = IPC_FunctionCall(0xf,local_34);
  if (iVar2 != 0) {
    __android_log_print(6,"VideoInImpl","[%s %d] ERROR, IPC fail\n",&DAT_0001dbff,0xbc);
  }
  local_28[0] = 0x1000;
  local_24 = 0;
  local_1c = 0xffffffff;
  iVar2 = IPC_FunctionCall(0xf,local_28,0x10);
  if (iVar2 != 0) {
    __android_log_print(6,"VideoInImpl","[%s %d] ERROR, IPC fail\n",&DAT_0001dbff,200);
  }
  if (local_1c < 2) {
    DAT_00031218 = (byte)local_1c & 1;
    android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    if (DAT_0003121c != (VideoIn *)0x0) {
      android::RefBase::decStrong(DAT_0003121c + *(int *)(*(int *)DAT_0003121c + -0xc));
    }
    DAT_0003121c = this;
  }
  else {
    __android_log_print(6,"VideoInImpl","[%s:%d] FATAL! Illegal returned reverse status value = %d",
                        &DAT_0001dbff,0xd2,local_1c);
  }
  return this;
}
