// 功能：功能未能确认；可见对 strtok、parseResponse 的调用。
// 名称：processResponse
// 地址：0x32e18
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::processResponse(char*) */

void __thiscall BT936Control::processResponse(BT936Control *this,char *param_1)

{
  char *pcVar1;

  pcVar1 = strtok(param_1,"\r\n");
  do {
    if (pcVar1 == (char *)0x0) {
      return;
    }
    parseResponse(this,pcVar1);
    pcVar1 = strtok((char *)0x0,"\r\n");
  } while (pcVar1 != (char *)0x0);
  return;
}
