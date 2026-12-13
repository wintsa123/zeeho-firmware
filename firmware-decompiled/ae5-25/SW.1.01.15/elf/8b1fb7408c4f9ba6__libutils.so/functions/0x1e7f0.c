// 功能：功能未能确认；可见循环处理逻辑。
// 名称：do_construct
// 地址：0x1e7f0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::Looper::MessageEnvelope>::do_construct(void*, unsigned int) const */

Vector<android::Looper::MessageEnvelope> * __thiscall
android::Vector<android::Looper::MessageEnvelope>::do_construct
          (Vector<android::Looper::MessageEnvelope> *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    *(undefined8 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 8) = 0;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    this = param_1;
    param_1 = (Vector<android::Looper::MessageEnvelope> *)((int)param_1 + 0x10);
  }
  return this;
}
