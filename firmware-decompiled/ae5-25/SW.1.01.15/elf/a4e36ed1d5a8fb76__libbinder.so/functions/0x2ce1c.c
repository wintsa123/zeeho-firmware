// 功能：实现 do_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_splat
// 地址：0x2ce1c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<int>::do_splat(void*, void const*, unsigned int) const */

Vector<int> * __thiscall
android::Vector<int>::do_splat(Vector<int> *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = *(Vector<int> **)param_2;
    *(Vector<int> **)param_1 = this;
    param_1 = (undefined4 *)((int)param_1 + 4);
  }
  return this;
}
