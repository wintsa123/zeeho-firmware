// 功能：无锁/NMI 安全的单调时钟读取：用 seqcount 读取 timekeeper 快照，失败重试
// 名称：ktime_get_mono_fast_ns
// 地址：0xc0448588
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ktime_get_mono_fast_ns(void)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;

  do {
    uVar7 = _DAT_c0840a00;
    iVar2 = (_DAT_c0840a00 & 1) * 0x30;
    uVar3 = *(uint *)(iVar2 + -0x3f7bf5d0);
    iVar4 = *(int *)(iVar2 + -0x3f7bf5cc);
    lVar8 = (*(code *)**(undefined4 **)(iVar2 + -0x3f7bf5f8))();
    uVar6 = *(uint *)(iVar2 + -0x3f7bf5dc);
  } while (uVar7 != _DAT_c0840a00);
  lVar8 = lVar8 - *(longlong *)(iVar2 + -0x3f7bf5e8);
  lVar1 = (ulonglong)((uint)lVar8 & *(uint *)(iVar2 + -0x3f7bf5f0)) *
          (ulonglong)*(uint *)(iVar2 + -0x3f7bf5e0);
  uVar7 = (uint)lVar1;
  uVar5 = *(uint *)(iVar2 + -0x3f7bf5e0) *
          ((uint)((ulonglong)lVar8 >> 0x20) & *(uint *)(iVar2 + -0x3f7bf5ec)) +
          (int)((ulonglong)lVar1 >> 0x20) +
          *(int *)(iVar2 + -0x3f7bf5d4) + (uint)CARRY4(uVar7,*(uint *)(iVar2 + -0x3f7bf5d8));
  uVar7 = uVar7 + *(uint *)(iVar2 + -0x3f7bf5d8) >> (uVar6 & 0xff) | uVar5 << (0x20 - uVar6 & 0xff)
          | uVar5 >> (uVar6 - 0x20 & 0xff);
  return CONCAT44((uVar5 >> (uVar6 & 0xff)) + iVar4 + (uint)CARRY4(uVar7,uVar3),uVar7 + uVar3);
}
