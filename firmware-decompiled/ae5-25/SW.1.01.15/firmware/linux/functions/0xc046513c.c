// 功能：功能未能确认；可见对 mmioset、mutex_trylock 的调用。
// 名称：pagefault_out_of_memory
// 地址：0xc046513c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pagefault_out_of_memory(void)

{
  int iVar1;
  undefined1 auStack_28 [36];

  mmioset(auStack_28,0,0x20);
  iVar1 = mutex_trylock(&DAT_c0818758);
  if (iVar1 != 0) {
    out_of_memory(auStack_28);
    mutex_unlock(&DAT_c0818758);
  }
  return;
}
