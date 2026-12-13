// 功能：析构 ConfigWord 对象。
// 名称：~ConfigWord
// 地址：0x83d84
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ConfigWord::~ConfigWord() */

ConfigWord * __thiscall ConfigWord::~ConfigWord(ConfigWord *this)

{
  ~ConfigWord(this);
  operator_delete(this);
  return this;
}
