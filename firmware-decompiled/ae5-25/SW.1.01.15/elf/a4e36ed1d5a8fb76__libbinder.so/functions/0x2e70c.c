// 功能：功能未能确认；可见函数指针操作。
// 名称：operator<<
// 地址：0x2e70c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::TEMPNAMEPLACEHOLDERVALUE(android::TextOutput&, bool) */

TextOutput * android::operator<<(TextOutput *param_1,bool param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_2) {
    uVar2 = 4;
    pcVar1 = "true";
  }
  else {
    uVar2 = 5;
    pcVar1 = "false";
  }
  (**(code **)(*(int *)param_1 + 8))(param_1,pcVar1,uVar2);
  return param_1;
}
