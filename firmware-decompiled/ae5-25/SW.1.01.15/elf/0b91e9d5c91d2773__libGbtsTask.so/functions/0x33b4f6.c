// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033b4f6
// 地址：0x33b4f6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033b4f6(int param_1)

{
  int iVar1;

  iVar1 = FUN_00327b48();
  if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0032800c(*_DAT_aff9b512,0xb5e9b524,0xb5a5b520,param_1,0xa9b9b514);
  }
  if (param_1 != 0) {
    FUN_00327968(0x1009,0);
    *_DAT_bc63b512 = 1;
  }
  return;
}
