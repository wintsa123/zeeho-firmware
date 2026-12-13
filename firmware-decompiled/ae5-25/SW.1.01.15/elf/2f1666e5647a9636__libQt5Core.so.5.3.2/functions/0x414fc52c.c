// 功能：将调用转交给 sqrtf。
// 名称：unitVector
// 地址：0x414fc52c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineF::unitVector() const */

void __thiscall QLineF::unitVector(QLineF *this)

{
  sqrtf((*(float *)(this + 0xc) - *(float *)(this + 4)) *
        (*(float *)(this + 0xc) - *(float *)(this + 4)) +
        (*(float *)(this + 8) - *(float *)this) * (*(float *)(this + 8) - *(float *)this));
  return;
}
