// 功能：读取或设置内核消息重定向控制台：-1 时返回当前值，否则在自旋锁保护下写入新值并返回旧值。
// 名称：vt_kmsg_redirect
// 地址：0xc0561c00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vt_kmsg_redirect(int param_1)

{
  bool bVar1;
  undefined4 uVar2;

  uVar2 = _DAT_c0848e0c;
  if (param_1 == -1) {
    return _DAT_c0848e0c;
  }
  HintPreloadData(0xc0848e0c);
  do {
    ExclusiveAccess(0xc0848e0c);
    bVar1 = (bool)hasExclusiveAccess(0xc0848e0c);
  } while (!bVar1);
  _DAT_c0848e0c = param_1;
  return uVar2;
}
