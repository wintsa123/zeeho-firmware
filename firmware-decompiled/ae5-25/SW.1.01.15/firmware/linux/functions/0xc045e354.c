// 功能：填充 BSD 记账字段：计算任务启动/退出时间、经过的 tick 数、CPU 时间与内存用量，拷贝 comm 名并写入 acct 结构。
// 名称：bacct_add_tsk
// 地址：0xc045e354
// 组件：Linux
// 反编译器：Ghidra 12.2

void bacct_add_tsk(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  ktime_get(&uStack_50);
  uVar7 = uStack_50 - *(uint *)(param_4 + 0x2b8);
  uVar8 = (iStack_4c - *(int *)(param_4 + 700)) - (uint)(uStack_50 < *(uint *)(param_4 + 0x2b8));
  lVar1 = (ulonglong)uVar7 * 0x8d4fdf3b;
  uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
  bVar10 = 0x72b020c4 < (uint)lVar1;
  uVar2 = (ulonglong)uVar7 * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar5 || CARRY4(uVar5 + 0x83126e97,(uint)bVar10),
                   uVar5 + bVar10 + 0x83126e97);
  uVar5 = (uint)(uVar2 >> 0x20);
  uVar7 = (uint)((ulonglong)uVar8 * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
  uVar2 = (ulonglong)uVar8 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar5),uVar7 + uVar5) >>
          9;
  uVar5 = (uint)(uVar2 >> 0x20);
  *(ulonglong *)(param_3 + 0x90) = uVar2;
  uVar2 = (uVar2 & 0xffffffff) * 0x431bde82 + ((uVar2 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar7 = (uint)(uVar2 >> 0x20);
  uVar8 = (uint)((ulonglong)uVar5 * 0xd7b634db + (uVar2 & 0xffffffff) >> 0x20);
  lVar1 = (ulonglong)uVar5 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar8,uVar7),uVar8 + uVar7);
  iVar3 = get_seconds();
  *(uint *)(param_3 + 0x88) = iVar3 - ((uint)lVar1 >> 0x12 | (int)((ulonglong)lVar1 >> 0x20) << 0xe)
  ;
  if (-1 < *(int *)(param_4 + 0x1a0)) {
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_4 + 0x19c);
    iVar3 = *(int *)(param_4 + 0xc);
    if (-1 < iVar3 << 0x19) goto LAB_c045e40a;
    *(byte *)(param_3 + 8) = *(byte *)(param_3 + 8) | 1;
  }
  iVar3 = *(int *)(param_4 + 0xc);
LAB_c045e40a:
  if (iVar3 << 0x17 < 0) {
    *(byte *)(param_3 + 8) = *(byte *)(param_3 + 8) | 2;
    iVar3 = *(int *)(param_4 + 0xc);
  }
  if (iVar3 << 0x16 < 0) {
    *(byte *)(param_3 + 8) = *(byte *)(param_3 + 8) | 8;
    iVar3 = *(int *)(param_4 + 0xc);
  }
  if (iVar3 << 0x15 < 0) {
    *(byte *)(param_3 + 8) = *(byte *)(param_3 + 8) | 0x10;
  }
  *(char *)(param_3 + 9) = (char)*(undefined4 *)(param_4 + 0x1c) + -0x78;
  *(char *)(param_3 + 0x70) = (char)*(undefined4 *)(param_4 + 0x140);
  uVar4 = __task_pid_nr_ns(param_4,0,param_2);
  *(undefined4 *)(param_3 + 0x80) = uVar4;
  iVar3 = *(int *)(param_4 + 0x304);
  iVar6 = *(int *)(iVar3 + 4);
  if (iVar6 == -1) {
    iVar6 = 0xfffe;
  }
  *(int *)(param_3 + 0x78) = iVar6;
  iVar3 = *(int *)(iVar3 + 8);
  if (iVar3 == -1) {
    iVar3 = 0xfffe;
  }
  *(int *)(param_3 + 0x7c) = iVar3;
  uVar4 = 0;
  if (*(int *)(param_4 + 0x224) != 0) {
    uVar4 = __task_pid_nr_ns(*(undefined4 *)(param_4 + 0x1f0),4,param_2);
  }
  *(undefined4 *)(param_3 + 0x84) = uVar4;
  task_cputime(param_4,&uStack_48,&uStack_40);
  uVar5 = (uint)((ulonglong)uStack_48 * 0x8d4fdf3b >> 0x20);
  bVar10 = 0x72b020c4 < (uint)((ulonglong)uStack_48 * 0x8d4fdf3b);
  uVar2 = (ulonglong)uStack_48 * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar5 || CARRY4(uVar5 + 0x83126e97,(uint)bVar10),
                   uVar5 + 0x83126e97 + (uint)bVar10);
  uVar5 = (uint)(uVar2 >> 0x20);
  uVar8 = (uint)((ulonglong)uStack_44 * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
  uVar7 = (uint)((ulonglong)uStack_40 * 0x8d4fdf3b >> 0x20);
  bVar10 = 0x72b020c4 < (uint)((ulonglong)uStack_40 * 0x8d4fdf3b);
  uVar2 = (ulonglong)uStack_40 * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar7 || CARRY4(uVar7 + 0x83126e97,(uint)bVar10),
                   uVar7 + 0x83126e97 + (uint)bVar10);
  uVar7 = (uint)(uVar2 >> 0x20);
  uVar9 = (uint)((ulonglong)uStack_3c * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
  *(ulonglong *)(param_3 + 0x98) =
       (ulonglong)uStack_44 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar8,uVar5),uVar8 + uVar5) >>
       9;
  *(ulonglong *)(param_3 + 0xa0) =
       (ulonglong)uStack_3c * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar7),uVar9 + uVar7) >>
       9;
  task_cputime_scaled(param_4,&uStack_38,&uStack_30);
  uVar5 = (uint)((ulonglong)uStack_38 * 0x8d4fdf3b >> 0x20);
  bVar10 = 0x72b020c4 < (uint)((ulonglong)uStack_38 * 0x8d4fdf3b);
  uVar2 = (ulonglong)uStack_38 * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar5 || CARRY4(uVar5 + 0x83126e97,(uint)bVar10),
                   uVar5 + 0x83126e97 + (uint)bVar10);
  uVar7 = (uint)(uVar2 >> 0x20);
  uVar8 = (uint)((ulonglong)uStack_34 * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
  uVar5 = (uint)((ulonglong)uStack_30 * 0x8d4fdf3b >> 0x20);
  bVar10 = 0x72b020c4 < (uint)((ulonglong)uStack_30 * 0x8d4fdf3b);
  uVar2 = (ulonglong)uStack_30 * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar5 || CARRY4(uVar5 + 0x83126e97,(uint)bVar10),
                   uVar5 + 0x83126e97 + (uint)bVar10);
  uVar5 = (uint)(uVar2 >> 0x20);
  uVar9 = (uint)((ulonglong)uStack_2c * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
  *(ulonglong *)(param_3 + 0x120) =
       (ulonglong)uStack_34 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar8,uVar7),uVar8 + uVar7) >>
       9;
  *(ulonglong *)(param_3 + 0x128) =
       (ulonglong)uStack_2c * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar5),uVar9 + uVar5) >>
       9;
  *(undefined4 *)(param_3 + 0xa8) = *(undefined4 *)(param_4 + 0x2c8);
  *(undefined4 *)(param_3 + 0xac) = 0;
  *(undefined4 *)(param_3 + 0xb0) = *(undefined4 *)(param_4 + 0x2cc);
  *(undefined4 *)(param_3 + 0xb4) = 0;
  strncpy((char *)(param_3 + 0x50),(char *)(param_4 + 0x30c),0x20);
  return;
}
