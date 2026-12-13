// 功能：功能未能确认；函数体调用了 FUN_41ad7294。
// 名称：acquireId
// 地址：0x41ad6fd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleCache::acquireId() const */

int QAccessibleCache::acquireId(void)

{
  int in_r0;
  int *piVar1;

  while (piVar1 = (int *)FUN_41ad7294(in_r0 + 8,&DAT_41bf7cf8,0), *piVar1 != *(int *)(in_r0 + 8)) {
    if (DAT_41bf7cf8 == -2) {
      DAT_41bf7cf8 = -0x80000000;
    }
    else {
      DAT_41bf7cf8 = DAT_41bf7cf8 + 1;
    }
  }
  return DAT_41bf7cf8;
}
