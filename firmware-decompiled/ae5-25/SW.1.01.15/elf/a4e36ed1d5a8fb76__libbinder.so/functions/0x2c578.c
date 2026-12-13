// 功能：ProcessState：设置 ProcessName。
// 名称：setProcessName
// 地址：0x2c578
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::setProcessName(char const*) */

void android::ProcessState::setProcessName(char *param_1)

{
  int iVar1;

  iVar1 = String8::isEmpty((String8 *)(param_1 + 0x60));
  if (iVar1 == 0) {
    android::String8::clear();
  }
  android::String8::append(param_1 + 0x60);
  return;
}
