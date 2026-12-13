// 功能：功能未能确认；可见对 puts_queue 的调用。
// 名称：k_cur.part.0
// 地址：0xc055cd60
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_cur_part_0(undefined4 param_1,int param_2)

{
  DAT_c081dc5e = (&DAT_c06ed244)[param_2];
  if ((*(byte *)(DAT_c081dc24 + 4) & 2) == 0) {
    DAT_c081dc5d = 0x5b;
  }
  else {
    DAT_c081dc5d = 0x4f;
  }
  puts_queue(param_1,&DAT_c081dc5c);
  return;
}
