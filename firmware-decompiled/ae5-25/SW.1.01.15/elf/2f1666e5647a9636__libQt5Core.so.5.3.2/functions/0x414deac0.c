// 功能：功能未能确认；函数体调用了 FUN_414de908、FUN_414de8b0。
// 名称：unlockInternal
// 地址：0x414deac0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicMutex::unlockInternal() */

void QBasicMutex::unlockInternal(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_414de908();
  *puVar1 = 0;
  FUN_414de8b0(puVar1,1);
  return;
}
