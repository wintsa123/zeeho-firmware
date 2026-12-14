// 功能：将 clock_event_device 的周期计数值按 mult/shift 缩放成纳秒，检查缩放系数有效，并把小于 1000ns 的结果钳到最小值。
// 名称：cev_delta2ns
// 地址：0xc044e1fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 cev_delta2ns(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint extraout_r2;
  int extraout_r3;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  uVar2 = *(uint *)(param_2 + 0x28);
  uVar4 = *(uint *)(param_2 + 0x2c);
  uVar9 = uVar4 - 0x20;
  uVar8 = 0x20 - uVar4;
  uVar3 = param_1 << (uVar9 & 0xff) | param_1 >> (uVar8 & 0xff);
  uVar5 = param_1 << (uVar4 & 0xff);
  if (uVar2 == 0) {
    *(undefined4 *)(param_2 + 0x28) = 1;
    warn_slowpath_null("kernel/time/clockevents.c",0x2c);
    uVar2 = *(uint *)(param_2 + 0x28);
    uVar4 = *(uint *)(param_2 + 0x2c);
    uVar9 = uVar4 - 0x20;
    uVar8 = 0x20 - uVar4;
  }
  if (uVar3 >> (uVar4 & 0xff) == 0 &&
      param_1 == (uVar5 >> (uVar4 & 0xff) | uVar3 << (uVar8 & 0xff) | uVar3 >> (uVar9 & 0xff))) {
    uVar6 = uVar2 - 1;
    uVar7 = (uVar2 != 0) - 1;
    bVar10 = ~uVar3 <= uVar7;
    if (uVar7 == ~uVar3) {
      bVar10 = ~uVar5 <= uVar6;
    }
    if ((!bVar10) &&
       ((param_3 == 0 ||
        ((1 << (uVar9 & 0xff) != 0 || 1U >> (uVar8 & 0xff) != 0) ||
         uVar2 <= (uint)(1 << (uVar4 & 0xff)))))) {
      bVar10 = CARRY4(uVar5,uVar6);
      uVar5 = uVar5 + uVar6;
      uVar3 = uVar3 + uVar7 + bVar10;
    }
    if (uVar3 == 0) {
      uVar5 = __udivsi3(uVar5,uVar2);
      iVar1 = 0;
      goto LAB_c044e258;
    }
  }
  else {
    uVar3 = 0xffffffff;
    uVar5 = uVar3;
  }
  __do_div64(uVar5,uVar3);
  uVar5 = extraout_r2;
  iVar1 = extraout_r3;
LAB_c044e258:
  if (iVar1 == 0 && uVar5 < 1000) {
    uVar5 = 1000;
    iVar1 = 0;
  }
  return CONCAT44(iVar1,uVar5);
}
