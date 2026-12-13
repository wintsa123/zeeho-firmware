// 功能：QDate：添加 Days。
// 名称：addDays
// 地址：0x414f185e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::addDays(long long) const */

uint * QDate::addDays(longlong param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint in_r2;
  int in_r3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  puVar3 = (uint *)((ulonglong)param_1 >> 0x20);
  puVar1 = (uint *)param_1;
  iVar2 = FUN_414f5570(puVar3);
  if (iVar2 == 0) {
    uVar5 = in_r2 + *puVar3;
    uVar6 = in_r3 + puVar3[1] + (uint)CARRY4(in_r2,*puVar3);
    uVar4 = uVar6 + 0xb6 + (uint)(0x611006e0 < uVar5);
    bVar7 = uVar4 < 0x16e;
    if (uVar4 == 0x16d) {
      bVar7 = uVar5 + 0x9eeff91f < 0x3e147974;
    }
    if (bVar7) {
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      return puVar1;
    }
  }
  *puVar1 = 0;
  puVar1[1] = 0x80000000;
  return puVar1;
}
