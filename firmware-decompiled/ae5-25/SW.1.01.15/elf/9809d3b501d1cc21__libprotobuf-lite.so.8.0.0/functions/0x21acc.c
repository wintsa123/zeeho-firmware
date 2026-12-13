// 功能：功能未能确认；可见对 operator_new__、memcpy 的调用。
// 名称：Reserve
// 地址：0x21acc
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::RepeatedPtrFieldBase::Reserve(int) */

void __thiscall
google::protobuf::internal::RepeatedPtrFieldBase::Reserve(RepeatedPtrFieldBase *this,int param_1)

{
  void *__dest;
  int iVar1;
  void *__src;

  if (*(int *)(this + 0xc) < param_1) {
    iVar1 = *(int *)(this + 0xc) * 2;
    __src = *(void **)this;
    if (param_1 < iVar1) {
      param_1 = iVar1;
    }
    if (param_1 < 5) {
      *(undefined4 *)(this + 0xc) = 4;
      __dest = operator_new__(0x10);
      *(void **)this = __dest;
    }
    else {
      *(int *)(this + 0xc) = param_1;
      if (0x1ffffffe < param_1) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      __dest = operator_new__(param_1 << 2);
      *(void **)this = __dest;
    }
    if (__src != (void *)0x0) {
      memcpy(__dest,__src,*(int *)(this + 8) << 2);
      operator_delete__(__src);
      return;
    }
  }
  return;
}
