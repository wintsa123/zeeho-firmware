// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da1944、FUN_ram_02da36c2、FUN_ram_02e6869e，使用字符串 "SyncCalPTS:%lld "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02da1f5e
// 地址：0x2da1f5e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da1f5e(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_gp;
  undefined8 uVar7;
  longlong lVar8;

  uVar2 = 0;
  do {
    if (*(uint *)(unaff_gp + 0x19160) <= uVar2) {
      return;
    }
    iVar4 = unaff_gp + 0x8438 +
            (uint)*(byte *)(unaff_gp + ((uVar2 + *(int *)(unaff_gp + 0x19120)) % 0x14) * 0x20 +
                           0x1a0b2) * 0x118;
    uVar3 = *(uint *)(iVar4 + 0x6c) & 1;
    if (uVar2 == 0) {
      if (uVar3 != 0) {
        return;
      }
    }
    else if (uVar3 != 0) {
      uVar5 = *(undefined4 *)(iVar4 + 0x98);
      uVar6 = *(undefined4 *)(iVar4 + 0x9c);
      bVar1 = *(byte *)(unaff_gp + *(int *)(unaff_gp + 0x19120) * 0x20 + 0x1a0b2);
      uVar7 = FUN_ram_02da1944();
      lVar8 = FUN_ram_02da36c2(uVar5,uVar6,uVar7);
      uVar5 = (undefined4)((ulonglong)lVar8 >> 0x20);
      iVar4 = (uint)bVar1 * 0x118;
      if (lVar8 < 0) {
        FUN_ram_02e6869e("SyncCalPTS:%lld\n",uVar5,lVar8);
        iVar4 = iVar4 + unaff_gp + 0x8438;
        *(undefined4 *)(iVar4 + 0x98) = 0;
        *(undefined4 *)(iVar4 + 0x9c) = 0;
        *(uint *)(iVar4 + 0x6c) = *(uint *)(iVar4 + 0x6c) | 1;
        return;
      }
      FUN_ram_02e6869e("SyncCalPTS:%lld\n",uVar5,lVar8);
      iVar4 = unaff_gp + 0x8438 + iVar4;
      *(longlong *)(iVar4 + 0x98) = lVar8;
      *(uint *)(iVar4 + 0x6c) = *(uint *)(iVar4 + 0x6c) | 1;
      return;
    }
    uVar2 = (uint)(char)((char)uVar2 + '\x01');
  } while( true );
}
