// 功能：功能未能确认；可见对 console_trylock、console_unlock 的调用。
// 名称：wake_up_klogd_work_func
// 地址：0xc043e154
// 组件：Linux
// 反编译器：Ghidra 12.2

void wake_up_klogd_work_func(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_c080a600;
  DAT_c080a600 = 0;
  if ((iVar1 << 0x1e < 0) && (iVar2 = console_trylock(), iVar2 != 0)) {
    console_unlock();
  }
  if (iVar1 << 0x1f < 0) {
    __wake_up(&DAT_c080a59c,1,1,0);
    return;
  }
  return;
}
