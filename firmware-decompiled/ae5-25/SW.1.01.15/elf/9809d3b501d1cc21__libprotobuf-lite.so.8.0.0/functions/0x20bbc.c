// 功能：实现 Reserve：处理相关业务逻辑；调用 operator_new__、memcpy、operator_delete__，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Reserve
// 地址：0x20bbc
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::RepeatedField<bool>::Reserve(int) */

void __thiscall
google::protobuf::RepeatedField<bool>::Reserve(RepeatedField<bool> *this,int param_1)

{
  uint uVar1;
  void *__dest;
  void *__src;

  if (*(int *)(this + 8) < param_1) {
    uVar1 = *(int *)(this + 8) * 2;
    __src = *(void **)this;
    if ((int)uVar1 < param_1) {
      uVar1 = param_1;
    }
    if ((int)uVar1 < 4) {
      uVar1 = 4;
    }
    *(uint *)(this + 8) = uVar1;
    __dest = operator_new__(uVar1);
    *(void **)this = __dest;
    if (__src != (void *)0x0) {
      memcpy(__dest,__src,*(size_t *)(this + 4));
      operator_delete__(__src);
      return;
    }
  }
  return;
}
