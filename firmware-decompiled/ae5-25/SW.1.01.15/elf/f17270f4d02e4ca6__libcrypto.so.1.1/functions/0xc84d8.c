// 功能：功能未能确认；可见循环处理逻辑。
// 名称：EC_get_builtin_curves
// 地址：0xc84d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t EC_get_builtin_curves(EC_builtin_curve *r,size_t nitems)

{
  undefined4 uVar1;
  int iVar2;

  if (r == (EC_builtin_curve *)0x0 || nitems == 0) {
    return 0x52;
  }
  if (0x51 < nitems) {
    nitems = 0x52;
  }
  iVar2 = 0;
  do {
    uVar1 = *(undefined4 *)(&DAT_001d79cc + iVar2 * 2);
    *(undefined4 *)((int)&r->nid + iVar2) = *(undefined4 *)((int)&DAT_001d79c0 + iVar2 * 2);
    *(undefined4 *)((int)&r->comment + iVar2) = uVar1;
    iVar2 = iVar2 + 8;
  } while (nitems * 8 != iVar2);
  return 0x52;
}
