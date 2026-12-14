// 功能：读取进程 CPU interval timer 的当前值与间隔，按 virtual/prof 类型汇总线程组 CPU 时间与定时器状态
// 名称：get_cpu_itimer
// 地址：0xc0445718
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_cpu_itimer(int param_1,int param_2,uint *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;

  disableIRQinterrupts();
  iVar5 = param_2 * 0x18 + *(int *)(param_1 + 0x338);
  uVar6 = *(uint *)(iVar5 + 0x98);
  uVar7 = *(uint *)(iVar5 + 0x9c);
  uVar9 = *(uint *)(iVar5 + 0xa0);
  uVar10 = *(uint *)(iVar5 + 0xa4);
  if (uVar6 == 0 && uVar7 == 0) {
    uVar4 = 0;
  }
  else {
    thread_group_cputimer(param_1,&uStack_40);
    if (param_2 == 0) {
      bVar11 = CARRY4(uStack_40,uStack_38);
      uStack_40 = uStack_40 + uStack_38;
      uStack_3c = uStack_3c + iStack_34 + (uint)bVar11;
    }
    bVar11 = uStack_3c <= uVar7;
    if (uVar7 == uStack_3c) {
      bVar11 = uStack_40 <= uVar6;
    }
    if (bVar11) {
      uVar4 = uVar6 - uStack_40;
      uVar7 = (uVar7 - uStack_3c) - (uint)(uVar6 < uStack_40);
      uVar6 = uVar4;
    }
    else {
      uVar4 = 10000000;
      uVar7 = 0;
      uVar6 = 10000000;
    }
  }
  enableIRQinterrupts();
  uVar8 = (uint)((ulonglong)uVar6 * 0x36b4a597 >> 0x20);
  bVar11 = 0xc94b5a68 < (uint)((ulonglong)uVar6 * 0x36b4a597);
  uVar1 = (ulonglong)uVar6 * 0x89705f41 +
          (ulonglong)
          CONCAT14(0x768fa0be < uVar8 || CARRY4(uVar8 + 0x89705f41,(uint)bVar11),
                   uVar8 + 0x89705f41 + (uint)bVar11);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar8 = (uint)((ulonglong)uVar7 * 0x36b4a597 + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uVar7 * 0x89705f41 + (ulonglong)CONCAT14(CARRY4(uVar8,uVar6),uVar8 + uVar6);
  uVar6 = (uint)((ulonglong)uVar9 * 0x36b4a597 >> 0x20);
  bVar11 = 0xc94b5a68 < (uint)((ulonglong)uVar9 * 0x36b4a597);
  uVar1 = (ulonglong)uVar9 * 0x89705f41 +
          (ulonglong)
          CONCAT14(0x768fa0be < uVar6 || CARRY4(uVar6 + 0x89705f41,(uint)bVar11),
                   uVar6 + 0x89705f41 + (uint)bVar11);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar7 = (uint)((ulonglong)uVar10 * 0x36b4a597 + (uVar1 & 0xffffffff) >> 0x20);
  lVar3 = (ulonglong)uVar10 * 0x89705f41 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar6),uVar7 + uVar6);
  iStack_44 = (int)((ulonglong)lVar2 >> 0x20);
  uVar6 = (uint)lVar3 >> 0x1d | (int)((ulonglong)lVar3 >> 0x20) << 3;
  uVar7 = (uint)lVar2 >> 0x1d | iStack_44 << 3;
  *param_3 = uVar6;
  param_3[2] = uVar7;
  param_3[3] = (uVar4 + uVar7 * -1000000000) / 1000;
  param_3[1] = (uVar9 + uVar6 * -1000000000) / 1000;
  return;
}
