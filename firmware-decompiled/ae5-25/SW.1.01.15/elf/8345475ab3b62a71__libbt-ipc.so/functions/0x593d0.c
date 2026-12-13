// 功能：功能未能确认；可见对 mem_is_zero、memcmp 的调用。
// 名称：lib_gap_inquiry_name_stop
// 地址：0x593d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_inquiry_name_stop(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_00159b68 + 0x42;
  *(uint *)(DAT_00159b68 + 0x34c) = *(uint *)(DAT_00159b68 + 0x34c) & 0xfffffeff;
  iVar2 = mem_is_zero(iVar1,6);
  iVar1 = DAT_00159b68;
  if (iVar2 == 0) {
    iVar2 = memcmp((void *)(DAT_00159b68 + 0x42),&DAT_000931d8,6);
    if (iVar2 != 0) {
      *(uint *)(iVar1 + 0x34c) = *(uint *)(iVar1 + 0x34c) | 0x200;
      FUN_00058010();
      return;
    }
  }
  return;
}
