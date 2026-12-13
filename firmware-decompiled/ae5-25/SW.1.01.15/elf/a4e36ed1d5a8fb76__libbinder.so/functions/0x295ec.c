// 功能：功能未能确认；可见循环处理逻辑。
// 名称：do_construct
// 地址：0x295ec
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::BpBinder::Obituary>::do_construct(void*, unsigned int) const */

Vector<android::BpBinder::Obituary> * __thiscall
android::Vector<android::BpBinder::Obituary>::do_construct
          (Vector<android::BpBinder::Obituary> *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0;
    param_1 = (undefined4 *)((int)param_1 + 0x10);
  }
  return this;
}
