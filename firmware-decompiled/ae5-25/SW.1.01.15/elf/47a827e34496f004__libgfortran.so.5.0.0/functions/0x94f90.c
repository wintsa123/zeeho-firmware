// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094850、_gfortran_runtime_error、_gfortran_generate_error，使用字符串 "Illegal value for record marker"，并访问全局量 DAT_000c49c4，根据条件分支处理。
// 名称：FUN_00094f90
// 地址：0x94f90
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00094f90(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint local_18;
  uint uStack_14;

  puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x9c) + 4);
  iVar7 = DAT_000c49c4;
  if (DAT_000c49c4 == 0) {
    iVar7 = 4;
  }
  iVar6 = (**(code **)*puVar5)(puVar5,&local_18,iVar7);
  if (-1 < iVar6) {
    if (iVar6 == 0) {
      FUN_00094850(param_1);
      return;
    }
    if (iVar7 == iVar6) {
      iVar6 = *(int *)(param_1 + 0x9c);
      if (*(int *)(iVar6 + 0x50) == 0) {
        if (iVar7 == 4) {
          uStack_14 = (int)local_18 >> 0x1f;
        }
        else if (iVar7 != 8) {
LAB_00095056:
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("Illegal value for record marker");
        }
      }
      else if (iVar7 == 4) {
        local_18 = local_18 << 0x18 | (local_18 >> 8 & 0xff) << 0x10 |
                   (local_18 >> 0x10 & 0xff) << 8 | local_18 >> 0x18;
        uStack_14 = (int)local_18 >> 0x1f;
      }
      else {
        if (iVar7 != 8) goto LAB_00095056;
        uVar1 = uStack_14 >> 8;
        uVar2 = uStack_14 >> 0x10;
        uVar3 = uStack_14 >> 0x18;
        uVar4 = uStack_14 << 0x18;
        uStack_14 = local_18 << 0x18 | (local_18 >> 8 & 0xff) << 0x10 |
                    (local_18 >> 0x10 & 0xff) << 8 | local_18 >> 0x18;
        local_18 = uVar4 | (uVar1 & 0xff) << 0x10 | (uVar2 & 0xff) << 8 | uVar3;
      }
      if ((int)uStack_14 < 0) {
        *(undefined4 *)(iVar6 + 0xc0) = 1;
        *(uint *)(iVar6 + 0xb8) = -local_18;
        *(uint *)(iVar6 + 0xbc) = -uStack_14 - (uint)(local_18 != 0);
      }
      else {
        *(uint *)(iVar6 + 0xb8) = local_18;
        *(uint *)(iVar6 + 0xbc) = uStack_14;
        *(undefined4 *)(iVar6 + 0xc0) = 0;
      }
      if (param_2 == 0) {
        *(undefined4 *)(iVar6 + 0xa0) = *(undefined4 *)(iVar6 + 0x88);
        *(undefined4 *)(iVar6 + 0xa4) = *(undefined4 *)(iVar6 + 0x8c);
      }
      return;
    }
  }
  _gfortran_generate_error(param_1,0x1391,0);
  return;
}
