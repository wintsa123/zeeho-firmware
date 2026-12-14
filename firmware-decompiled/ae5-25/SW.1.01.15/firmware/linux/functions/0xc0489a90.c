// 功能：注册 frontswap 后端操作表：把新 ops 挂到全局链表头（cmpxchg 循环），开启静态分支键，并对各交换区调用 ops 的初始化/激活回调
// 名称：frontswap_register_ops
// 地址：0xc0489a90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0489b44) */
/* WARNING: Removing unreachable block (ram,0xc0489b4c) */
/* WARNING: Removing unreachable block (ram,0xc0489b54) */
/* WARNING: Removing unreachable block (ram,0xc0489ab0) */
/* WARNING: Removing unreachable block (ram,0xc0489abe) */
/* WARNING: Removing unreachable block (ram,0xc0489ba4) */
/* WARNING: Removing unreachable block (ram,0xc0489ac8) */
/* WARNING: Removing unreachable block (ram,0xc0489ad0) */

void frontswap_register_ops(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  uint uStack_20;
  uint uStack_1c;

  uStack_1c = 0;
  uStack_20 = 0;
  for (uVar3 = _find_first_bit_le(&uStack_20,0x1e); uVar3 < 0x1e;
      uVar3 = _find_next_bit_le(&uStack_20,0x1e,uVar3 + 1)) {
    (*(code *)*param_1)(uVar3);
  }
  do {
    param_1[5] = DAT_c080097c;
    HintPreloadData(0xc080097c);
    do {
      puVar2 = DAT_c080097c;
      ExclusiveAccess(0xc080097c);
      bVar4 = false;
      if (DAT_c080097c == (undefined4 *)param_1[5]) {
        bVar1 = (bool)hasExclusiveAccess(0xc080097c);
        bVar4 = true;
        if (bVar1) {
          bVar4 = false;
          DAT_c080097c = param_1;
        }
      }
    } while (bVar4);
  } while ((undefined4 *)param_1[5] != puVar2);
  static_key_slow_inc(0xc0843210);
  uVar3 = 0;
  if (((uStack_20 ^ uStack_1c) & 0x3fffffff) != 0) {
    do {
      if (((int)((uStack_20 >> (uVar3 & 0xff)) << 0x1f) < 0) ||
         (-1 < (int)((uStack_1c >> (uVar3 & 0xff)) << 0x1f))) {
        if (((int)((uStack_20 >> (uVar3 & 0xff)) << 0x1f) < 0) &&
           (-1 < (int)((uStack_1c >> (uVar3 & 0xff)) << 0x1f))) {
          (*(code *)param_1[4])(uVar3);
        }
      }
      else {
        (*(code *)*param_1)(uVar3);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x1e);
  }
  return;
}
