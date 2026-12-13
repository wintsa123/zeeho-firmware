// 功能：构造 InstantReverseCallbackThread 对象。
// 名称：InstantReverseCallbackThread
// 地址：0x1d244
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::InstantReverseCallbackThread::InstantReverseCallbackThread(android::sp<videoin::IVideoInCallback>&,
   int) */

InstantReverseCallbackThread * __thiscall
videoin::InstantReverseCallbackThread::InstantReverseCallbackThread
          (InstantReverseCallbackThread *this,sp *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int iVar2;

  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0x10)) = *(undefined4 *)(param_1 + 8);
  android::sp<videoin::IVideoInCallback>::sp
            ((sp<videoin::IVideoInCallback> *)(this + 4),(sp *)param_2);
  *(undefined4 *)(this + 8) = in_r3;
  return this;
}
