// 功能：功能未能确认；可见对 strlen、write 的调用。
// 名称：write
// 地址：0x41559734
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::write(char const*) */

void __thiscall QIODevice::write(QIODevice *this,char *param_1)

{
  uint uVar1;

  if (param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = strlen(param_1);
  }
  write((char *)this,(ulonglong)uVar1);
  return;
}
