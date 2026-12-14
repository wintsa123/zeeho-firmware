// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QMutex::QMutex、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41bfadb0、DAT_41bfadb4，根据条件分支处理，返回处理结果。
// 名称：FUN_41b7e5e4
// 地址：0x41b7e5e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b7e5e4(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  if (DAT_41bfadb0 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    uVar3 = (uint)DAT_41bfadb4;
    DataMemoryBarrier(0x1b);
    if (((DAT_41bfadb4 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_41bfadb4), iVar2 != 0)) {
      DAT_41bfada8 = &QHashData::shared_null;
      DAT_41bfadac = uVar3 & 1;
      QMutex::QMutex((QMutex *)&DAT_41bfadac,uVar3 & 1);
      DAT_41bfadb0 = -1;
      __cxa_guard_release(&DAT_41bfadb4);
      __aeabi_atexit(&DAT_41bfada8,0x41b7e961,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfada8;
    }
    else {
      puVar1 = &DAT_41bfada8;
    }
  }
  return puVar1;
}
