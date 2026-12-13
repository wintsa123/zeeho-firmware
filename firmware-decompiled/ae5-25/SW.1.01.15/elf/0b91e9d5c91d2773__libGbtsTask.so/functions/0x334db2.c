// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00334db2
// 地址：0x334db2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00334db2(void)

{
  int iVar1;

  iVar1 = FUN_00327b44();
  if (0 < iVar1) {
    FUN_00328010(*_DAT_d95e0adc,0xff6d4dd5,0x11014dcc);
  }
  if (*_DAT_e3900acc == '\0') {
    iVar1 = FUN_003345ee(0x109f4e1a);
    if ((iVar1 < 0) && (iVar1 = FUN_00327b48(), 0 < iVar1)) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_e3c80acc,0x4b344e3a,0xff1b4e36,0xff374e33);
    }
  }
  else {
    iVar1 = FUN_003345ee(_DAT_e3900acc);
    if ((iVar1 < 0) && (iVar1 = FUN_00327b48(), 0 < iVar1)) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_d95e0adc,0xff534e0e,_DAT_e3900acc,0x10c94e04);
    }
  }
  return;
}
