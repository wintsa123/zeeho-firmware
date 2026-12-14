// 功能：实现 do_destroy：清理、释放相关资源或注销对象；调用 sp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_destroy
// 地址：0x2ef44
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<android::BufferedTextOutput::BufferState> >::do_destroy(void*,
   unsigned int) const */

Vector<android::sp<android::BufferedTextOutput::BufferState>> * __thiscall
android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::do_destroy
          (Vector<android::sp<android::BufferedTextOutput::BufferState>> *this,void *param_1,
          uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this = (Vector<android::sp<android::BufferedTextOutput::BufferState>> *)
           sp<android::BufferedTextOutput::BufferState>::~sp(param_1);
    param_1 = (sp<android::BufferedTextOutput::BufferState> *)((int)param_1 + 4);
  }
  return this;
}
