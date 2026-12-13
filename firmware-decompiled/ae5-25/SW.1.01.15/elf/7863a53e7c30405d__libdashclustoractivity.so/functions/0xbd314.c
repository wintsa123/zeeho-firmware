// 功能：功能未能确认；可见对 ConfigWord 的调用。
// 名称：GetInstance
// 地址：0xbd314
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ConfigWord::GetInstance() */

ConfigWord * ConfigWord::GetInstance(void)

{
  ConfigWord *this;

  if (configWord == (ConfigWord *)0x0) {
    this = operator_new(0x20);
    ConfigWord(this,(QObject *)0x0);
    configWord = this;
  }
  return configWord;
}
