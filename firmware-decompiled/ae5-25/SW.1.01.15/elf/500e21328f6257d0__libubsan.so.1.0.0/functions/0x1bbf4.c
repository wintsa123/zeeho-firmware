// 功能：实现 __sanitizer_dump_coverage：输出日志或调试信息；调用 FUN_00019148、FUN_0001f840、FUN_0001bd44、__sanitizer_get_module_and_offset_for_pc、FUN_00023d34，使用字符串 "ERROR: unknown pc 0x%x (may happen if dlclose…"，根据条件分支处理，包含循环遍历。
// 名称：__sanitizer_dump_coverage
// 地址：0x1bbf4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_dump_coverage(undefined4 param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_3c;

  if (param_2 == 0) {
    return;
  }
  uVar3 = FUN_00019148(0x1000,0);
  iVar9 = 0;
  bVar2 = false;
  uVar4 = FUN_00019148(0x1000,0);
  iVar5 = FUN_00019148(param_2 << 2,0);
  iVar7 = 0;
  FUN_0001f840(iVar5,param_1,param_2 << 2);
  FUN_0001bd44(iVar5,param_2,0);
  local_3c = 0;
  do {
    iVar8 = *(int *)(iVar5 + iVar7 * 4);
    iVar10 = iVar5 + iVar7 * 4;
    if (iVar8 != 0) {
      iVar6 = __sanitizer_get_module_and_offset_for_pc(iVar8,0,0,iVar10);
      bVar1 = (bool)(bVar2 ^ 1);
      if (iVar6 == 0) {
        FUN_00023d34("ERROR: unknown pc 0x%x (may happen if dlclose is used)\n",iVar8);
      }
      else {
        iVar6 = iVar8 - *(int *)(iVar5 + iVar7 * 4);
        if (iVar6 != local_3c) {
          bVar1 = true;
        }
        if (bVar1) {
          if (bVar2) {
            FUN_0001b888(uVar3,uVar4,iVar5 + iVar9 * 4,iVar7 - iVar9);
          }
          __sanitizer_get_module_and_offset_for_pc(iVar8,uVar4,0x1000,iVar10);
          bVar2 = true;
          iVar9 = iVar7;
          local_3c = iVar6;
        }
        else {
          bVar2 = true;
        }
      }
    }
    iVar7 = iVar7 + 1;
  } while (param_2 != iVar7);
  if (bVar2) {
    FUN_0001b888(uVar3,uVar4,iVar5 + iVar9 * 4,param_2 - iVar9);
  }
  FUN_00019314(uVar3,0);
  FUN_00019314(uVar4,0);
  FUN_00019314(iVar5,0);
  return;
}
