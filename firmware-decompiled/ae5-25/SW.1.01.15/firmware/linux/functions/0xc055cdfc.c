// 功能：Meta 键处理：按下时若为 8 位 meta 模式先输出 ESC 再输出字符，否则给字符加最高位后输出。
// 名称：k_meta
// 地址：0xc055cdfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_meta(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  if (param_3 != 0) {
    return;
  }
  if ((int)((uint)*(byte *)(DAT_c081dc24 + 4) << 0x1b) < 0) {
    put_queue(param_1,0x1b);
    put_queue(param_1,param_2);
    return;
  }
  put_queue(param_1,param_2 | 0x80,0,param_4);
  return;
}
