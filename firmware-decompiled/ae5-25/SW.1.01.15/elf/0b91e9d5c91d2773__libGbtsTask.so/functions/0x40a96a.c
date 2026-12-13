// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040a96a
// 地址：0x40a96a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a96a(void)

{
  int in_r3;
  int local_10;

  local_10 = in_r3;
  (*_DAT_51080005)(0xff,DAT_51080009 + 1,&local_10);
  if (local_10 != 0) {
    *(undefined1 *)(local_10 + 2) = 0x95;
    thunk_EXT_FUN_b403100a(local_10 + 3,_DAT_51080005,DAT_51080009);
    (*_DAT_aad40001)(local_10);
  }
  (*_DAT_74900001)(6,_DAT_5108000b,0);
  return;
}
