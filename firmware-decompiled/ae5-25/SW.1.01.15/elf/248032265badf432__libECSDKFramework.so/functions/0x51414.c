// 功能：析构 ECBTCallData 对象。
// 名称：~ECBTCallData
// 地址：0x51414
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECBTCallData::~ECBTCallData() */

ECBTCallData * __thiscall ECSDKFrameWork::ECBTCallData::~ECBTCallData(ECBTCallData *this)

{
  if (*(ECBTCallData **)(this + 0x48) != this + 0x50) {
    operator_delete(*(ECBTCallData **)(this + 0x48));
  }
  if (*(ECBTCallData **)(this + 0x30) != this + 0x38) {
    operator_delete(*(ECBTCallData **)(this + 0x30));
  }
  if (*(ECBTCallData **)(this + 0x18) != this + 0x20) {
    operator_delete(*(ECBTCallData **)(this + 0x18));
  }
  if (*(ECBTCallData **)this != this + 8) {
    operator_delete(*(ECBTCallData **)this);
  }
  return this;
}
