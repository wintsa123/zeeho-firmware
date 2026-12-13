// 功能：读取 cpu_idle_time。
// 名称：get_cpu_idle_time
// 地址：0xc05f0ee0
// 组件：Linux
// 反编译器：Ghidra 12.2

ulonglong get_cpu_idle_time(undefined4 param_1,ulonglong *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;

  if (param_3 == 0) {
    lVar7 = get_cpu_idle_time_us(param_1,0,0,param_4,param_4);
    if (lVar7 != -1) {
      lVar8 = get_cpu_iowait_time_us(param_1,param_2);
      return lVar7 + lVar8;
    }
  }
  else {
    uVar6 = get_cpu_idle_time_us();
    if (uVar6 != 0xffffffffffffffff) {
      return uVar6;
    }
  }
  get_jiffies_64();
  uVar9 = jiffies64_to_nsecs();
  uVar3 = (uint)(uVar9 >> 0x20);
  uVar1 = DAT_c0809d28 + DAT_c0809d38 + DAT_c0809d60;
  uVar6 = uVar9 - CONCAT44(DAT_c0809d3c + DAT_c0809d2c + (uint)CARRY4(DAT_c0809d28,DAT_c0809d38) +
                           DAT_c0809d64 + (uint)CARRY4(DAT_c0809d28 + DAT_c0809d38,DAT_c0809d60) +
                           DAT_c0809d34 + (uint)CARRY4(uVar1,DAT_c0809d30),uVar1 + DAT_c0809d30);
  uVar1 = (uint)(uVar6 >> 0x20);
  if (param_2 != (ulonglong *)0x0) {
    lVar7 = (uVar9 & 0xffffffff) * 0x8d4fdf3b;
    uVar2 = (uint)((ulonglong)lVar7 >> 0x20);
    bVar5 = 0x72b020c4 < (uint)lVar7;
    uVar9 = (uVar9 & 0xffffffff) * 0x83126e97 +
            (ulonglong)
            CONCAT14(0x7ced9168 < uVar2 || CARRY4(uVar2 + 0x83126e97,(uint)bVar5),
                     uVar2 + bVar5 + 0x83126e97);
    uVar2 = (uint)(uVar9 >> 0x20);
    uVar4 = (uint)((ulonglong)uVar3 * 0x8d4fdf3b + (uVar9 & 0xffffffff) >> 0x20);
    *param_2 = (ulonglong)uVar3 * 0x83126e97 +
               (ulonglong)CONCAT14(CARRY4(uVar4,uVar2),uVar4 + uVar2) >> 9;
  }
  lVar7 = (uVar6 & 0xffffffff) * 0x8d4fdf3b;
  uVar3 = (uint)((ulonglong)lVar7 >> 0x20);
  bVar5 = 0x72b020c4 < (uint)lVar7;
  uVar6 = (uVar6 & 0xffffffff) * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar3 || CARRY4(uVar3 + 0x83126e97,(uint)bVar5),
                   uVar3 + 0x83126e97 + (uint)bVar5);
  uVar3 = (uint)(uVar6 >> 0x20);
  uVar2 = (uint)((ulonglong)uVar1 * 0x8d4fdf3b + (uVar6 & 0xffffffff) >> 0x20);
  return (ulonglong)uVar1 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar2,uVar3),uVar2 + uVar3) >> 9
  ;
}
