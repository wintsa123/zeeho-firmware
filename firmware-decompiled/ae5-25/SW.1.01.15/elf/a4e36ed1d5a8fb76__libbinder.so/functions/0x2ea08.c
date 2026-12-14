// 功能：实现 threadDestructor：清理、释放相关资源或注销对象；调用 android::BufferedTextOutput::threadDestructor、Vector、operator_delete，根据条件分支处理，返回处理结果。
// 名称：threadDestructor
// 地址：0x2ea08
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BufferedTextOutput::threadDestructor(void*) */

void android::BufferedTextOutput::threadDestructor(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  Vector<android::sp<android::BufferedTextOutput::BufferState>>::~Vector(param_1);
  operator_delete(param_1,0x14);
  return;
}
