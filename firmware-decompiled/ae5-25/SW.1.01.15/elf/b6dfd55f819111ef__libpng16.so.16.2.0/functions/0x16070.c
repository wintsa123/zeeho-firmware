// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015ff0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00016070
// 地址：0x16070
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

bool FUN_00016070(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;

  iVar4 = param_2[1] + *param_2 + param_2[2];
  iVar2 = param_1;
  piVar9 = param_2;
  iVar1 = FUN_00015ff0(param_1,*param_2,100000,iVar4,param_1,param_2,param_3);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_00015ff0(param_1 + 4,param_2[1],100000,iVar4,iVar2,piVar9,param_3), iVar1 != 0)) {
    iVar7 = *param_2;
    iVar3 = param_2[1];
    iVar8 = param_2[4] + param_2[3] + param_2[5];
    iVar1 = FUN_00015ff0(param_1 + 8,param_2[3],100000,iVar8,iVar2,iVar3,param_3);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_00015ff0(param_1 + 0xc,param_2[4],100000,iVar8,iVar2,iVar3,param_3), iVar1 != 0)
       ) {
      iVar6 = param_2[3];
      iVar5 = param_2[4];
      iVar1 = param_2[7] + param_2[6] + param_2[8];
      iVar2 = FUN_00015ff0(param_1 + 0x10,param_2[6],100000,iVar1,iVar2,iVar3,param_3);
      if ((iVar2 != 0) && (iVar2 = FUN_00015ff0(param_1 + 0x14,param_2[7],100000,iVar1), iVar2 != 0)
         ) {
        iVar1 = iVar4 + iVar8 + iVar1;
        iVar4 = param_2[7];
        iVar2 = FUN_00015ff0(param_1 + 0x18,param_2[6] + iVar6 + iVar7,100000,iVar1);
        if (iVar2 != 0) {
          iVar2 = FUN_00015ff0(param_1 + 0x1c,iVar3 + iVar5 + iVar4,100000,iVar1);
          return iVar2 == 0;
        }
      }
    }
  }
  return true;
}
