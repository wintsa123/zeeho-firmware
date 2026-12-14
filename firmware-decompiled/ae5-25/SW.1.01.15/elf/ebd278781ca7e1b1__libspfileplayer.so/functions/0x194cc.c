// 功能：实现 establishCallback：处理相关业务逻辑；调用 spfileplayer::SPFilePlayerImpl::establishCallback、__android_log_print、operator_new、FilePlayerCallback::FilePlayerCallback、android::RefBase::incStrong，使用字符串 "FilePlayerClient"，根据条件分支处理，读写参数对象字段。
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
