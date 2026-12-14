// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "D-Bus not built with -rdynamic so unable to p…"，并访问全局量 LAB_4201574c。
// 名称：FUN_4202fd50
// 地址：0x4202fd50
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4202fd50(void)

{
  (*(code *)&LAB_4201574c)
            ("  D-Bus not built with -rdynamic so unable to print a backtrace\n",1,0x40,
             _DAT_83eac350);
  return;
}
