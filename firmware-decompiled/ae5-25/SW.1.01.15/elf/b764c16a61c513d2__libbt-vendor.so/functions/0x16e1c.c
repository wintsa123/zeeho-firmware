// 功能：实现 rtk_get_patch_entry：查询、读取或获取所需数据；调用 malloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtk_get_patch_entry
// 地址：0x16e1c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

short * rtk_get_patch_entry(int param_1)

{
  short *__ptr;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  short sVar9;

  iVar8 = *(int *)(param_1 + 0x24);
  __ptr = malloc(0x10);
  if (__ptr != (short *)0x0) {
    uVar7 = (uint)*(ushort *)(iVar8 + 0xc);
    if (uVar7 != 0) {
      uVar5 = 0;
      sVar9 = *(byte *)(param_1 + 0xf) + 1;
      uVar1 = 0;
      do {
        if (CONCAT11(*(undefined1 *)(iVar8 + 0xf + uVar5 * 2),
                     *(undefined1 *)(iVar8 + 0xe + uVar5 * 2)) == sVar9) {
          iVar2 = uVar5 * 2 + uVar7 * 2 + 0xe;
          *__ptr = sVar9;
          iVar4 = uVar7 * 4 + 0xe + uVar5 * 4;
          iVar3 = iVar8 + iVar4;
          __ptr[1] = CONCAT11(*(undefined1 *)(iVar8 + iVar2 + 1),*(undefined1 *)(iVar8 + iVar2));
          *(uint *)(__ptr + 2) =
               (uint)*(byte *)(iVar3 + 2) * 0x10000 + (uint)*(byte *)(iVar3 + 1) * 0x100 +
               (uint)*(byte *)(iVar8 + iVar4) + (uint)*(byte *)(iVar3 + 3) * 0x1000000;
          uVar6 = uVar1;
          break;
        }
        uVar5 = uVar5 + 1;
        uVar6 = uVar1 + 1 & 0xffff;
        uVar1 = uVar5 & 0xffff;
      } while (uVar1 < uVar7);
      if (uVar7 != uVar6) {
        return __ptr;
      }
    }
    free(__ptr);
  }
  return (short *)0x0;
}
