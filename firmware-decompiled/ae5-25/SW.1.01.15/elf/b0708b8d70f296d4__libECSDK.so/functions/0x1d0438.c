// 功能：实现 sk_shift：处理相关业务逻辑；调用 sk_delete，根据条件分支处理，返回处理结果。
// 名称：sk_shift
// 地址：0x1d0438
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * sk_shift(_STACK *st)

{
  void *pvVar1;

  if ((st == (_STACK *)0x0) || (st->num < 1)) {
    return (void *)0x0;
  }
  pvVar1 = sk_delete(st,0);
  return pvVar1;
}
