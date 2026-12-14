// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d844bc、FUN_ram_02d845b4、FUN_ram_02d84688、FUN_ram_02d8457e、FUN_ram_02d844fa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d85cbe
// 地址：0x2d85cbe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d85cbe(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_a1;
  int iVar3;
  int unaff_gp;
  int local_58;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  iVar3 = *(int *)(unaff_gp + -0x1a24);
  if ((iVar3 != 0) && (*(int *)(param_1 + 4) == 2)) {
    FUN_ram_02d844bc(&local_58);
    iVar1 = *(int *)(param_2 + 0x118) + *(int *)(param_2 + 0x120) * 0x18;
    local_58 = *(int *)(iVar1 + 8);
    local_54 = *(int *)(iVar1 + 0xc);
    if ((local_58 != -1) || (local_54 != -1)) {
      local_3c = local_3c | 1;
    }
    if (*(char *)(iVar1 + 0x14) == '\0') {
      if (*(char *)(iVar3 + 0x194) == '\0') {
        uVar2 = FUN_ram_02d845b4(&local_58,param_1 + 0x418);
        FUN_ram_02d84688(local_58,local_54,uStack_50,uStack_4c,uStack_48,uStack_44,local_40,local_3c
                         ,uStack_38,uStack_34,param_1,uVar2);
      }
    }
    else {
      FUN_ram_02d8457e(param_1,iVar3);
    }
    FUN_ram_02d844fa(local_58,local_54,uStack_50,uStack_4c,uStack_48,uStack_44,local_40,local_3c,
                     uStack_38,uStack_34,param_1 + 0x418);
    if ((((*(uint *)(param_1 + 0x32c) >> 2 & 1) != 0) &&
        (((*(int *)(param_1 + 0x428) != -1 || (*(int *)(param_1 + 0x42c) != -1)) &&
         ((local_3c & 1) != 0)))) &&
       (((*(int *)(param_2 + 0x180) == 0 &&
         (FUN_ram_02da36c2(local_58,local_54,*(undefined4 *)(iVar3 + 0x428),
                           *(undefined4 *)(iVar3 + 0x42c)), (*(uint *)(iVar3 + 0x32c) >> 2 & 1) == 0
         )) && (-1 < extraout_a1)))) {
      FUN_ram_02d85a1e(param_2,param_1,0,0,*(undefined4 *)(param_2 + 0x168),
                       *(undefined4 *)(param_2 + 0x16c),*(undefined4 *)(param_2 + 0x170),
                       *(undefined4 *)(param_2 + 0x174),*(undefined4 *)(param_2 + 0x178),
                       *(undefined4 *)(param_2 + 0x17c));
      *(uint *)(param_1 + 0x32c) = *(uint *)(param_1 + 0x32c) & 0xfffffff3;
      *(undefined4 *)(param_1 + 0x428) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x42c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x420) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x424) = 0xffffffff;
    }
  }
  return;
}
