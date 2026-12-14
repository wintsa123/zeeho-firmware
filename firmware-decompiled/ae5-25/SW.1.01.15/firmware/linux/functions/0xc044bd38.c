// 功能：从已注册 clocksource 中按 rating 和约束选出最佳候选，比较 override/current，处理 one-shot 限制并通过 timekeeping_notify 试探性切换。
// 名称：__clocksource_select
// 地址：0xc044bd38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __clocksource_select(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char *__s1;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  iVar2 = tick_oneshot_mode_active();
  puVar6 = _DAT_c0840c94;
  if (_DAT_c0840c90 == 0) {
    return;
  }
  if ((undefined4 **)DAT_c08167a8 == &DAT_c08167a8) {
    return;
  }
  puVar4 = DAT_c08167a8 + -0xd;
  if ((undefined4 **)DAT_c08167a8 == &DAT_c08167a8) {
    return;
  }
  puVar5 = puVar4;
  while (((param_1 != 0 && (_DAT_c0840c94 == puVar5)) ||
         ((iVar2 != 0 && (-1 < (int)(puVar5[0x12] << 0x1a)))))) {
    puVar1 = puVar5 + 0xd;
    puVar5 = (undefined4 *)*puVar1 + -0xd;
    if ((undefined4 **)*puVar1 == &DAT_c08167a8) {
      return;
    }
  }
  if (puVar5 == (undefined4 *)0x0) {
    return;
  }
  do {
    if ((param_1 == 0) || (puVar6 != puVar4)) {
      __s1 = (char *)puVar4[0xc];
      iVar3 = strcmp(__s1,&DAT_c0840c98);
      if (iVar3 == 0) {
        if (((uint)(iVar2 != 0) & (puVar4[0x12] ^ 0x20) >> 5) != 0) {
          if ((int)(puVar4[0x12] << 0x19) < 0) {
            printk(&DAT_c075022c,__s1);
            DAT_c0840c98 = 0;
            puVar4 = puVar5;
            puVar6 = _DAT_c0840c94;
          }
          else {
            printk(&DAT_c07502a0,__s1);
            puVar4 = puVar5;
            puVar6 = _DAT_c0840c94;
          }
        }
        goto LAB_c044bdba;
      }
    }
    puVar1 = puVar4 + 0xd;
    puVar4 = (undefined4 *)*puVar1 + -0xd;
  } while ((undefined4 **)*puVar1 != &DAT_c08167a8);
  puVar4 = puVar5;
LAB_c044bdba:
  if ((puVar4 != puVar6) && (iVar2 = timekeeping_notify(puVar4), iVar2 == 0)) {
    printk(&DAT_c07502f4,puVar4[0xc]);
    _DAT_c0840c94 = puVar4;
  }
  return;
}
