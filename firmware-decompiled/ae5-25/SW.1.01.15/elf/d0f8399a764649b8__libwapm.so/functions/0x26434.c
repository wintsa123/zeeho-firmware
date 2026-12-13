// 功能：析构 Resampler 对象。
// 名称：~Resampler
// 地址：0x26434
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Resampler::~Resampler() */

Resampler * __thiscall webrtc::Resampler::~Resampler(Resampler *this)

{
  Resampler *pRVar1;

  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
  }
  if (*(void **)(this + 4) != (void *)0x0) {
    free(*(void **)(this + 4));
  }
  if (*(void **)(this + 8) != (void *)0x0) {
    free(*(void **)(this + 8));
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    free(*(void **)(this + 0xc));
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    free(*(void **)(this + 0x10));
  }
  pRVar1 = *(Resampler **)(this + 0x34);
  if (pRVar1 != (Resampler *)0x0) {
    ~Resampler(pRVar1);
    operator_delete(pRVar1,0x3c);
  }
  pRVar1 = *(Resampler **)(this + 0x38);
  if (pRVar1 != (Resampler *)0x0) {
    ~Resampler(pRVar1);
    operator_delete(pRVar1,0x3c);
  }
  return this;
}
