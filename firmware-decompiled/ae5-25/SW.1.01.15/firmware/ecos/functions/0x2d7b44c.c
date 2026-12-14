// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d7b11c、FUN_ram_02d1adfc、FUN_ram_02d7b1c0、FUN_ram_02e650d0，使用字符串 "[CDG]Get data error! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d7b44c
// 地址：0x2d7b44c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d7b4d8) */

void FUN_ram_02d7b44c(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  uVar3 = **(uint **)(unaff_gp + -0x1ccc);
  lVar1 = *(longlong *)(*(uint **)(unaff_gp + -0x1ccc) + 8);
  iVar2 = FUN_ram_02d7b11c();
  if (iVar2 != 0) {
    lVar1 = (ulonglong)uVar3 * 300 + lVar1;
    do {
      if (CONCAT44(param_2,param_1) <= lVar1) {
        return;
      }
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1ccc) + 4),0xffffffff);
      iVar2 = FUN_ram_02d7b1c0(unaff_gp + 0x82f0,0x18);
      if (iVar2 == 0) {
        FUN_ram_02e650d0(unaff_gp + 0x82f0);
        **(int **)(unaff_gp + -0x1ccc) = **(int **)(unaff_gp + -0x1ccc) + 1;
        lVar1 = lVar1 + 300;
      }
      else {
        FUN_ram_02e6869e("[CDG]Get data error!\n");
      }
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1ccc) + 4));
      iVar2 = FUN_ram_02d7b11c();
    } while (iVar2 != 0);
  }
  return;
}
