// 功能：检查 free_space。
// 名称：check_free_space
// 地址：0xc04557c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int check_free_space(int param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  uint uStack_80;
  uint uStack_7c;
  undefined1 auStack_78 [8];
  uint uStack_70;
  int iStack_6c;
  uint uStack_60;
  uint uStack_5c;

  if (-30000 - *(int *)(param_1 + 0x3c) < 0) {
    iVar7 = *(int *)(param_1 + 0x38);
  }
  else {
    iVar3 = vfs_statfs(*(int *)(param_1 + 0x40) + 8,auStack_78);
    iVar7 = *(int *)(param_1 + 0x38);
    if (iVar3 == 0) {
      if (iVar7 == 0) {
        uVar1 = (ulonglong)uStack_70 * 4;
        uVar4 = (int)(uVar1 >> 0x20) + iStack_6c * 4;
        lVar2 = (uVar1 & 0xffffffff) * 0x70a3d70a;
        uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
        bVar8 = 0x8f5c28f5 < (uint)lVar2;
        uVar1 = (uVar1 & 0xffffffff) * 0xa3d70a3d +
                (ulonglong)
                CONCAT14(0x5c28f5c2 < uVar5 || CARRY4(uVar5 + 0xa3d70a3d,(uint)bVar8),
                         uVar5 + 0xa3d70a3d + (uint)bVar8);
        uVar5 = (uint)(uVar1 >> 0x20);
        uVar6 = (uint)((ulonglong)uVar4 * 0x70a3d70a + (uVar1 & 0xffffffff) >> 0x20);
        uVar1 = (ulonglong)uVar4 * 0xa3d70a3d +
                (ulonglong)CONCAT14(CARRY4(uVar6,uVar5),uVar6 + uVar5) >> 6;
        uVar4 = (uint)(uVar1 >> 0x20);
        bVar8 = uVar4 <= uStack_5c;
        if (uStack_5c == uVar4) {
          bVar8 = (uint)uVar1 <= uStack_60;
        }
        if (bVar8) {
          *(undefined4 *)(param_1 + 0x38) = 1;
          printk(&DAT_c0751464);
          iVar7 = *(int *)(param_1 + 0x38);
        }
      }
      else {
        uVar1 = (ulonglong)uStack_70 * 2;
        uVar5 = (int)(uVar1 >> 0x20) + iStack_6c * 2;
        lVar2 = (uVar1 & 0xffffffff) * 0x70a3d70a;
        uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
        bVar8 = 0x8f5c28f5 < (uint)lVar2;
        uVar1 = (uVar1 & 0xffffffff) * 0xa3d70a3d +
                (ulonglong)
                CONCAT14(0x5c28f5c2 < uVar4 || CARRY4(uVar4 + 0xa3d70a3d,(uint)bVar8),
                         uVar4 + 0xa3d70a3d + (uint)bVar8);
        uVar4 = (uint)(uVar1 >> 0x20);
        uVar6 = (uint)((ulonglong)uVar5 * 0x70a3d70a + (uVar1 & 0xffffffff) >> 0x20);
        uVar1 = (ulonglong)uVar5 * 0xa3d70a3d +
                (ulonglong)CONCAT14(CARRY4(uVar6,uVar4),uVar6 + uVar4);
        uStack_80 = (uint)(uVar1 >> 6);
        uStack_7c = (uint)(uVar1 >> 0x26);
        bVar8 = uStack_5c <= uStack_7c;
        if (uStack_7c == uStack_5c) {
          bVar8 = uStack_60 <= uStack_80;
        }
        if (bVar8) {
          *(undefined4 *)(param_1 + 0x38) = 0;
          printk(&DAT_c0751444);
          iVar7 = *(int *)(param_1 + 0x38);
        }
      }
      *(undefined4 *)(param_1 + 0x3c) = 0xffff9688;
    }
  }
  return iVar7;
}
