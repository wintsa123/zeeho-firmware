// 功能：实现 hdestroy_r：处理相关业务逻辑；调用 coprocessor_movefromRt、free，根据条件分支处理。
// 名称：hdestroy_r
// 地址：0x41e06d28
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void hdestroy_r(hsearch_data *__htab)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__htab == (hsearch_data *)0x0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return;
  }
  free(__htab->table);
  __htab->table = (_ENTRY *)0x0;
  return;
}
