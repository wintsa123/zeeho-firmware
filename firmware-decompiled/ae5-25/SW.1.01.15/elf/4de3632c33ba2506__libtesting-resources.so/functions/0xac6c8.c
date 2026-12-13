// 功能：功能未能确认；可见对 DataMemoryBarrier、testing::internal::posix::FileNo 的调用。
// 名称：FUN_000ac6c8
// 地址：0xac6c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000ac6c8(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  DataMemoryBarrier(0x1b);
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (((DAT_000ef714 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_000ef714), iVar2 != 0)) {
    iVar2 = testing::internal::posix::FileNo(stdout);
    iVar2 = testing::internal::posix::IsATTY(iVar2);
    DAT_000ef710 = testing::internal::ShouldUseColor(iVar2 != 0);
    __cxa_guard_release(&DAT_000ef714);
  }
  if ((DAT_000ef710 == '\0') || (param_1 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    uVar3 = FUN_000ac49c(param_1);
    printf("\x1b[0;3%sm",uVar3);
    vprintf(param_2,&uStack_8);
    printf("\x1b[m");
  }
  else {
    vprintf(param_2,&uStack_8);
  }
  return;
}
