// 功能：实现 lockInternal：执行同步、等待或加解锁操作；调用 QBasicMutex::lockInternal、ExclusiveAccess、hasExclusiveAccess、FUN_414de908、FUN_414de8b0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：lockInternal
// 地址：0x414de9b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicMutex::lockInternal() */

void QBasicMutex::lockInternal(void)

{
  bool bVar1;
  undefined4 *in_r0;
  int extraout_r3;

  while( true ) {
    do {
      ExclusiveAccess(in_r0);
      bVar1 = (bool)hasExclusiveAccess(in_r0);
    } while (!bVar1);
    *in_r0 = 3;
    FUN_414de908();
    if (extraout_r3 == 0) break;
    FUN_414de8b0();
  }
  return;
}
