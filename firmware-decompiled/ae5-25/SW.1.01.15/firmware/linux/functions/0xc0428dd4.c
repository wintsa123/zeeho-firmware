// 功能：实现 times 系统调用：汇总线程组用户态与内核态 cputime、已终止子进程时间，填充 tms 并返回自开机以来的时钟滴答数。
// 名称：do_sys_times
// 地址：0xc0428dd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_sys_times(uint *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;

  thread_group_cputime_adjusted
            (*(undefined4 *)(((uint)&uStack_30 & 0xffffe000) + 0xc),&uStack_30,&uStack_28);
  uVar1 = (ulonglong)uStack_30 * 0xd6bf94d5 + ((ulonglong)uStack_30 * 0xe57a42bd >> 0x20);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar9 = (uint)((ulonglong)uStack_2c * 0xe57a42bd + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uStack_2c * 0xd6bf94d5 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar5),uVar9 + uVar5)
  ;
  uVar1 = (ulonglong)uStack_28 * 0xd6bf94d5 + ((ulonglong)uStack_28 * 0xe57a42bd >> 0x20);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar9 = (uint)((ulonglong)uStack_24 * 0xe57a42bd + (uVar1 & 0xffffffff) >> 0x20);
  lVar3 = (ulonglong)uStack_24 * 0xd6bf94d5 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar5),uVar9 + uVar5)
  ;
  iVar6 = *(int *)(*(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc) + 0x338);
  uVar5 = *(uint *)(iVar6 + 0x138);
  uVar9 = *(uint *)(iVar6 + 0x13c);
  uVar7 = *(uint *)(iVar6 + 0x140);
  uVar8 = *(uint *)(iVar6 + 0x144);
  *param_1 = (uint)lVar2 >> 0x17 | (int)((ulonglong)lVar2 >> 0x20) << 9;
  uVar1 = (ulonglong)uVar5 * 0xd6bf94d5 + ((ulonglong)uVar5 * 0xe57a42bd >> 0x20);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar10 = (uint)((ulonglong)uVar9 * 0xe57a42bd + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uVar9 * 0xd6bf94d5 + (ulonglong)CONCAT14(CARRY4(uVar10,uVar5),uVar10 + uVar5);
  uVar1 = (ulonglong)uVar7 * 0xd6bf94d5 + ((ulonglong)uVar7 * 0xe57a42bd >> 0x20);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar9 = (uint)((ulonglong)uVar8 * 0xe57a42bd + (uVar1 & 0xffffffff) >> 0x20);
  lVar4 = (ulonglong)uVar8 * 0xd6bf94d5 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar5),uVar9 + uVar5);
  param_1[1] = (uint)lVar3 >> 0x17 | (int)((ulonglong)lVar3 >> 0x20) << 9;
  param_1[2] = (uint)lVar2 >> 0x17 | (int)((ulonglong)lVar2 >> 0x20) << 9;
  param_1[3] = (uint)lVar4 >> 0x17 | (int)((ulonglong)lVar4 >> 0x20) << 9;
  return;
}
