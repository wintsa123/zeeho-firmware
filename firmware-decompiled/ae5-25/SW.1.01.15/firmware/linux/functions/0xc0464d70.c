// 功能：功能未能确认；可见对 disableIRQinterrupts、HintPreloadData 的调用。
// 名称：exit_oom_victim
// 地址：0xc0464d70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void exit_oom_victim(void)

{
  bool bVar1;
  int iVar2;
  undefined1 uStack00000000;

  disableIRQinterrupts();
  *(uint *)((uint)&uStack00000000 & 0xffffe01f) =
       *(uint *)((uint)&uStack00000000 & 0xffffe01f) & 0xfffbffff;
  HintPreloadData(0xc0842308);
  do {
    ExclusiveAccess(0xc0842308);
    iVar2 = _DAT_c0842308 + -1;
    bVar1 = (bool)hasExclusiveAccess(0xc0842308);
  } while (!bVar1);
  _DAT_c0842308 = iVar2;
  if (iVar2 == 0) {
    __wake_up(&DAT_c0818798,3,0);
    return;
  }
  return;
}
