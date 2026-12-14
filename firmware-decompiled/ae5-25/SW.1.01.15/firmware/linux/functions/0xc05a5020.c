// 功能：sg 映射区缺页处理：取文件私有数据与设备锁，在保留/请求的散射页中定位对应页并建立用户页表映射。
// 名称：sg_vma_fault
// 地址：0xc05a5020
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sg_vma_fault(uint *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;

  if ((param_1 == (uint *)0x0) || (uVar10 = param_1[0x15], uVar10 == 0)) {
    return 2;
  }
  uVar7 = *(int *)(param_2 + 8) << 0xc;
  if ((uint)(*(int *)(param_2 + 8) * 0x1000) < *(uint *)(uVar10 + 0x30)) {
    uVar3 = *param_1;
    uVar9 = 1 << (*(int *)(uVar10 + 0x38) + 0xcU & 0xff);
    if (*(ushort *)(uVar10 + 0x28) != 0) {
      uVar2 = 0;
      do {
        uVar5 = param_1[1] - uVar3;
        if (param_1[1] <= uVar3) {
          return 2;
        }
        if (uVar9 <= uVar5) {
          uVar5 = uVar9;
        }
        uVar3 = uVar3 + uVar5;
        if (uVar7 < uVar5) {
          iVar8 = _DAT_c08424f8 +
                  ((uVar7 >> 0xc) +
                  (*(int *)(*(int *)(uVar10 + 0x34) + uVar2 * 4) - _DAT_c08424f8 >> 5)) * 0x20;
          if (*(int *)(iVar8 + 0x14) << 0x1f < 0) {
            iVar6 = *(int *)(iVar8 + 0x14) + -1;
          }
          else {
            iVar6 = iVar8;
          }
          piVar4 = (int *)(iVar6 + 0x10);
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          *(int *)(param_2 + 0x14) = iVar8;
          return 0;
        }
        uVar2 = uVar2 + 1;
        uVar7 = uVar7 - uVar5;
      } while (uVar2 != *(ushort *)(uVar10 + 0x28));
    }
  }
  return 2;
}
