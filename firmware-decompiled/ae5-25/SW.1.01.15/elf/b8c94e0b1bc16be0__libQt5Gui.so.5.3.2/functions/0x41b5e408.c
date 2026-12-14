// 功能：内部函数：初始化全局对象并登记析构回调；调用 software_udf、DataMemoryBarrier、__cxa_guard_acquire、operator_new、FUN_41b5fa10，操作全局量 DAT_41bfabf4、DAT_41bfabf8，根据条件分支处理，返回处理结果。
// 名称：FUN_41b5e408
// 地址：0x41b5e408
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b5e408(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;

  if (DAT_41bfabf4 < -1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41b5e472);
    (*pcVar1)();
  }
  uVar4 = (uint)DAT_41bfabf8;
  DataMemoryBarrier(0x1b);
  if (((DAT_41bfabf8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_41bfabf8), iVar2 != 0)) {
    puVar3 = operator_new(0x44);
    FUN_41b5fa10();
    DAT_41bfabfc = puVar3;
    *puVar3 = 1;
    puVar3[1] = uVar4 & 1;
    QColor::operator=((QColor *)(puVar3 + 2),2);
    DAT_41bfabf4 = -1;
    __cxa_guard_release(&DAT_41bfabf8);
    __aeabi_atexit(&DAT_41bfabfc,0x41b5e91f,&DAT_41bf7cf4);
  }
  return DAT_41bfabfc;
}
