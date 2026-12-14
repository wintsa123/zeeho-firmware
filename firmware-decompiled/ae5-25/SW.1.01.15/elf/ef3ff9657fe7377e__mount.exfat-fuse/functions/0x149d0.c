// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00015138、CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000149d0
// 地址：0x149d0
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_000149d0(int param_1,int param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;

  memset(param_3,0,0x68);
  iVar1 = *(int *)(param_1 + 4);
  bVar7 = (int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b) < 0;
  if (bVar7) {
    uVar3 = *(uint *)(param_1 + 0x58);
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x5c);
  }
  *(undefined4 *)((int)param_3 + 0x14) = 1;
  if (bVar7) {
    uVar3 = ~uVar3 & 0x1ff | 0x4000;
  }
  else {
    uVar3 = ~uVar3 & 0x1ff | 0x8000;
  }
  *(uint *)((int)param_3 + 0x10) = uVar3;
  *(undefined4 *)((int)param_3 + 0x18) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)param_3 + 0x1c) = *(undefined4 *)(param_1 + 100);
  iVar2 = *(int *)(param_2 + 0x30);
  iVar4 = *(int *)(param_2 + 0x34);
  *(int *)((int)param_3 + 0x30) = iVar2;
  *(int *)((int)param_3 + 0x34) = iVar4;
  uVar6 = (1 << *(sbyte *)(iVar1 + 0x6c)) << *(sbyte *)(iVar1 + 0x6d);
  lVar8 = FUN_00015138((iVar2 - 1U) + uVar6,
                       iVar4 + -1 + (uint)(iVar2 != 0) +
                       ((int)uVar6 >> 0x1f) + (uint)CARRY4(iVar2 - 1U,uVar6),uVar6,
                       (int)uVar6 >> 0x1f);
  uVar3 = (uint)((ulonglong)(lVar8 * (int)uVar6) >> 0x20);
  uVar5 = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)((int)param_3 + 0x48) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)((int)param_3 + 0x50) = uVar5;
  *(undefined4 *)((int)param_3 + 0x58) = uVar5;
  *(uint *)((int)param_3 + 0x40) = (uint)(lVar8 * (int)uVar6) >> 9 | uVar3 * 0x800000;
  *(uint *)((int)param_3 + 0x44) = uVar3 >> 9;
  return;
}
