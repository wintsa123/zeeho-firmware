// 功能：功能未能确认；可见对 get_seconds、hrtimer_start_range_ns 的调用。
// 名称：xfrm_state_check_expire
// 地址：0xc068db2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_state_check_expire(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  undefined4 auStack_34 [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;

  if (*(int *)(param_1 + 0x18c) == 0 && *(int *)(param_1 + 0x188) == 0) {
    uVar1 = get_seconds();
    *(undefined4 *)(param_1 + 0x188) = uVar1;
    *(undefined4 *)(param_1 + 0x18c) = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x174);
  bVar5 = *(uint *)(param_1 + 0xc4) <= uVar2;
  if (uVar2 == *(uint *)(param_1 + 0xc4)) {
    bVar5 = *(uint *)(param_1 + 0xc0) <= *(uint *)(param_1 + 0x170);
  }
  if (!bVar5) {
    uVar4 = *(uint *)(param_1 + 0x17c);
    bVar5 = *(uint *)(param_1 + 0xd4) <= uVar4;
    if (uVar4 == *(uint *)(param_1 + 0xd4)) {
      bVar5 = *(uint *)(param_1 + 0xd0) <= *(uint *)(param_1 + 0x178);
    }
    if (!bVar5) {
      if (*(char *)(param_1 + 0x85) != '\0') {
        return 0;
      }
      bVar5 = *(uint *)(param_1 + 0xbc) <= uVar2;
      if (uVar2 == *(uint *)(param_1 + 0xbc)) {
        bVar5 = *(uint *)(param_1 + 0xb8) <= *(uint *)(param_1 + 0x170);
      }
      if (!bVar5) {
        bVar5 = *(uint *)(param_1 + 0xcc) <= uVar4;
        if (uVar4 == *(uint *)(param_1 + 0xcc)) {
          bVar5 = *(uint *)(param_1 + 200) <= *(uint *)(param_1 + 0x178);
        }
        if (!bVar5) {
          return 0;
        }
      }
      auStack_34[0] = 0;
      *(undefined1 *)(param_1 + 0x85) = 1;
      uStack_2c = 0;
      uStack_28 = 0x18;
      for (puVar3 = DAT_c08321d8; (undefined4 **)puVar3 != &DAT_c08321d8;
          puVar3 = (undefined4 *)*puVar3) {
        if ((code *)puVar3[3] != (code *)0x0) {
          (*(code *)puVar3[3])(param_1,auStack_34);
        }
      }
      return 0;
    }
  }
  *(undefined1 *)(param_1 + 0x84) = 4;
  hrtimer_start_range_ns(param_1 + 400);
  return 0xffffffea;
}
