// 功能：执行喂狗：计算超时与下一次喂狗间隔，必要时调用 ops->ping 或回退到 start 回调触发硬件，并重新调度 delayed work 或安排停止。
// 名称：__watchdog_ping
// 地址：0xc05efa44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watchdog_ping(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x50);
  iVar6 = *(int *)(iVar7 + 0x54);
  iVar1 = __msecs_to_jiffies(*(undefined4 *)(param_1 + 0x2c));
  iVar1 = iVar1 + iVar6;
  if (-30000 - iVar1 < 0) {
    mod_delayed_work_on(1,_DAT_c084adb8,iVar7 + 0x58,iVar1 + 30000);
    return 0;
  }
  *(undefined4 *)(iVar7 + 0x54) = 0xffff8ad0;
  pcVar4 = *(code **)(*(int *)(param_1 + 0x10) + 0xc);
  if (pcVar4 == (code *)0x0) {
    pcVar4 = *(code **)(*(int *)(param_1 + 0x10) + 4);
  }
  uVar2 = (*pcVar4)(param_1);
  iVar1 = *(int *)(param_1 + 0x50);
  uVar5 = *(int *)(param_1 + 0x1c) * 1000;
  if (*(uint *)(param_1 + 0x30) != 0) {
    if (*(uint *)(param_1 + 0x30) < uVar5) {
      uVar3 = *(uint *)(param_1 + 0x54) & 1;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 != 0) goto LAB_c05efaac;
  }
  if (((uVar5 == 0) || (*(int *)(param_1 + 0x54) << 0x1f < 0)) ||
     (-1 < *(int *)(param_1 + 0x54) << 0x1c)) {
    cancel_delayed_work(iVar1 + 0x58);
    return uVar2;
  }
LAB_c05efaac:
  iVar6 = watchdog_next_keepalive(param_1);
  if (iVar6 < 1) {
    return uVar2;
  }
  mod_delayed_work_on(1,_DAT_c084adb8,iVar1 + 0x58);
  return uVar2;
}
