// 功能：析构 VectorImpl 对象。
// 名称：~VectorImpl
// 地址：0x1ddfc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::~VectorImpl() */

VectorImpl * __thiscall android::VectorImpl::~VectorImpl(VectorImpl *this)

{
  *(undefined **)this = &DAT_00032b84;
  if (*(int *)(this + 8) != 0) {
    __android_log_print(5,"Vector",
                        "[%p] subclasses of VectorImpl must call finish_vector() in their destructor. Leaking %d bytes."
                        ,this,*(int *)(this + 8) * *(int *)(this + 0x10));
  }
  return this;
}
