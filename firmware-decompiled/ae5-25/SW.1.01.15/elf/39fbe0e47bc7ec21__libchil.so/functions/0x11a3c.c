// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0001c66c、DAT_0001c65c，使用常量 0x400，返回处理结果。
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
