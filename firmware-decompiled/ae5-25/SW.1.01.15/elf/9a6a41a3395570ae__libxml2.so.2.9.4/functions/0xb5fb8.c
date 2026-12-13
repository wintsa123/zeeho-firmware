// 功能：功能未能确认；可见对 __xmlInitializeDict、xmlRMutexLock 的调用。
// 名称：xmlDictReference
// 地址：0xb5fb8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlDictReference(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (((DAT_000f7c74 == 0) && (iVar2 = __xmlInitializeDict(), iVar2 == 0)) ||
     (param_1 == (int *)0x0)) {
    return 0xffffffff;
  }
  xmlRMutexLock(DAT_000f7c78);
  uVar1 = DAT_000f7c78;
  *param_1 = *param_1 + 1;
  xmlRMutexUnlock(uVar1);
  return 0;
}
