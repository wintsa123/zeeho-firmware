// 功能：实现 __sanitizer_dump_trace_pc_guard_coverage：输出日志或调试信息；调用 FUN_00019148、FUN_0001f840、FUN_0001bd44、__sanitizer_get_module_and_offset_for_pc、FUN_00023d34，使用字符串 "ERROR: unknown pc 0x%x (may happen if dlclose…"，并访问全局量 DAT_000c2aa0，根据条件分支处理。
// 名称：__sanitizer_dump_trace_pc_guard_coverage
// 地址：0x1bd14
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_dump_trace_pc_guard_coverage(void)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_3c;

  iVar4 = DAT_000c2aa0;
  uVar3 = DAT_000c2a98;
  if ((DAT_000c2a94 == '\0') || (DAT_000c2b19 == '\0')) {
    return;
  }
  if (DAT_000c2aa0 == 0) {
    return;
  }
  uVar5 = FUN_00019148(0x1000,0);
  iVar11 = 0;
  bVar2 = false;
  uVar6 = FUN_00019148(0x1000,0);
  iVar7 = FUN_00019148(iVar4 << 2,0);
  iVar9 = 0;
  FUN_0001f840(iVar7,uVar3,iVar4 << 2);
  FUN_0001bd44(iVar7,iVar4,0);
  iStack_3c = 0;
  do {
    iVar10 = *(int *)(iVar7 + iVar9 * 4);
    iVar12 = iVar7 + iVar9 * 4;
    if (iVar10 != 0) {
      iVar8 = __sanitizer_get_module_and_offset_for_pc(iVar10,0,0,iVar12);
      bVar1 = (bool)(bVar2 ^ 1);
      if (iVar8 == 0) {
        FUN_00023d34("ERROR: unknown pc 0x%x (may happen if dlclose is used)\n",iVar10);
      }
      else {
        iVar8 = iVar10 - *(int *)(iVar7 + iVar9 * 4);
        if (iVar8 != iStack_3c) {
          bVar1 = true;
        }
        if (bVar1) {
          if (bVar2) {
            FUN_0001b888(uVar5,uVar6,iVar7 + iVar11 * 4,iVar9 - iVar11);
          }
          __sanitizer_get_module_and_offset_for_pc(iVar10,uVar6,0x1000,iVar12);
          bVar2 = true;
          iVar11 = iVar9;
          iStack_3c = iVar8;
        }
        else {
          bVar2 = true;
        }
      }
    }
    iVar9 = iVar9 + 1;
  } while (iVar4 != iVar9);
  if (bVar2) {
    FUN_0001b888(uVar5,uVar6,iVar7 + iVar11 * 4,iVar4 - iVar11);
  }
  FUN_00019314(uVar5,0);
  FUN_00019314(uVar6,0);
  FUN_00019314(iVar7,0);
  return;
}
