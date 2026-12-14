// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974c8、FUN_00025f1c、FUN_000262d0，使用字符串 "bad format in substitution expression"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026304
// 地址：0x26304
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_00026304(byte *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;

  uVar4 = (uint)*param_1;
  if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("bad format in substitution expression");
  }
  pbVar3 = param_1 + 1;
  iVar1 = FUN_00025f1c(uVar4,pbVar3,param_3,param_4,param_4);
  uVar2 = FUN_000262d0(pbVar3,iVar1);
  *param_2 = uVar2;
  pbVar3 = pbVar3 + iVar1 + 1;
  iVar1 = FUN_00025f1c(-uVar4,pbVar3);
  uVar2 = FUN_000262d0(pbVar3,iVar1);
  *param_3 = uVar2;
  return pbVar3 + (iVar1 - (int)param_1);
}
