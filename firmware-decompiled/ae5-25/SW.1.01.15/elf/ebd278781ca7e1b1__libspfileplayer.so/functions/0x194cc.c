// 功能：功能未能确认；可见对 __android_log_print、FilePlayerCallback::FilePlayerCallback 的调用。
// 名称：establishCallback
// 地址：0x194cc
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::establishCallback() */

undefined4 spfileplayer::SPFilePlayerImpl::establishCallback(void)

{
  int in_r0;
  FilePlayerCallback *this;
  int *piVar1;

  if (*(int *)(in_r0 + 0xc) == 0) {
    if (*(int *)(in_r0 + 8) == 0) {
      __android_log_print(6,"FilePlayerClient",
                          "[%s:%d] FilePlayer proxy object is not prepared properly!\n",
                          "establishCallback",0x104);
      return 0xffffffba;
    }
    this = operator_new(0x18);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    FilePlayerCallback::FilePlayerCallback(this);
    android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    piVar1 = *(int **)(in_r0 + 0xc);
    if (piVar1 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
    }
    *(FilePlayerCallback **)(in_r0 + 0xc) = this;
    (**(code **)(**(int **)(in_r0 + 8) + 0x18))(*(int **)(in_r0 + 8),in_r0 + 0xc);
  }
  return 0;
}
