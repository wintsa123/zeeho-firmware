// 功能：功能未能确认；可见返回表达式 DAT_0001c66c != 0。
// 名称：FUN_00011a3c
// 地址：0x11a3c
// 组件：libchil.so
// 反编译器：Ghidra 12.2

bool FUN_00011a3c(void)

{
  undefined1 *local_410;
  undefined4 local_40c;
  undefined1 auStack_408 [1024];

  local_410 = auStack_408;
  local_40c = 0x400;
  DAT_0001c66c = (*DAT_0001c65c)(&DAT_0001c584,0x54,&local_410,&DAT_0001c660);
  return DAT_0001c66c != 0;
}
