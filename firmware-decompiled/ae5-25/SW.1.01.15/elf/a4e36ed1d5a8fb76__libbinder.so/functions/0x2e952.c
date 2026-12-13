// 功能：Renamer：执行函数调用运算。
// 名称：operator()
// 地址：0x2e952
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ReferenceMover::move_references<android::BufferedTextOutput::BufferState>(android::sp<android::BufferedTextOutput::BufferState>*,
   android::sp<android::BufferedTextOutput::BufferState> const*, unsigned
   int)::Renamer::TEMPNAMEPLACEHOLDERVALUE(unsigned int) const */

void __thiscall
android::ReferenceMover::
move_references<android::BufferedTextOutput::BufferState>(android::sp<android::BufferedTextOutput::BufferState>*,android::sp<android::BufferedTextOutput::BufferState>const*,unsigned_int)
::Renamer::operator()(Renamer *this,uint param_1)

{
  (*(code *)&LAB_00028658)
            (*(undefined4 *)(*(int *)(this + 4) + param_1 * 4),*(int *)(this + 8) + param_1 * 4,
             *(int *)(this + 4) + param_1 * 4);
  return;
}
