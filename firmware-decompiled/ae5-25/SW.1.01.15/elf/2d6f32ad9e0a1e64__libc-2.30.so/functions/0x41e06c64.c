// 功能：功能未能确认；可见对 hsearch_r 的调用。
// 名称：hsearch
// 地址：0x41e06c64
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ENTRY * hsearch(ENTRY __item,ACTION __action)

{
  ENTRY *local_14 [2];

  hsearch_r(__item,__action,local_14,(hsearch_data *)&DAT_41e634ec);
  return local_14[0];
}
