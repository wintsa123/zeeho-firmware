// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015ff0、FUN_00016290，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000162f0
// 地址：0x162f0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined1 FUN_000162f0(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_38;
  int local_34;
  int local_30;
  int aiStack_2c [2];

  if (100000 < *param_2) {
    return true;
  }
  uVar7 = param_2[1];
  if ((int)uVar7 < 0) {
    return true;
  }
  if ((int)(100000 - *param_2) < (int)uVar7) {
    return true;
  }
  uVar1 = param_2[2];
  if (100000 < uVar1) {
    return true;
  }
  if ((int)param_2[3] < 0) {
    return true;
  }
  if ((int)(100000 - uVar1) < (int)param_2[3]) {
    return true;
  }
  uVar5 = param_2[4];
  if (100000 < uVar5) {
    return true;
  }
  uVar6 = param_2[5];
  if ((int)uVar6 < 0) {
    return true;
  }
  if ((int)(100000 - uVar5) < (int)uVar6) {
    return true;
  }
  if (100000 < param_2[6]) {
    return true;
  }
  if ((int)param_2[7] < 0) {
    return true;
  }
  if ((int)(100000 - param_2[6]) < (int)param_2[7]) {
    return true;
  }
  iVar2 = FUN_00015ff0(&local_30,uVar1 - uVar5,uVar7 - uVar6,7);
  if (iVar2 != 0) {
    iVar3 = FUN_00015ff0(aiStack_2c,param_2[3] - param_2[5],*param_2 - param_2[4],7);
    iVar4 = aiStack_2c[0];
    iVar2 = local_30;
    if (((iVar3 != 0) &&
        (iVar3 = FUN_00015ff0(&local_30,param_2[2] - param_2[4],param_2[7] - param_2[5],7),
        iVar3 != 0)) &&
       (iVar3 = FUN_00015ff0(aiStack_2c,param_2[3] - param_2[5],param_2[6] - param_2[4],7),
       iVar3 != 0)) {
      iVar3 = FUN_00015ff0(&local_38,param_2[7],iVar2 - iVar4,local_30 - aiStack_2c[0]);
      if ((iVar3 != 0) && ((int)param_2[7] < local_38)) {
        iVar3 = FUN_00015ff0(&local_30,param_2[1] - param_2[5],param_2[6] - param_2[4],7);
        if (iVar3 == 0) {
          return 2;
        }
        iVar3 = FUN_00015ff0(aiStack_2c,*param_2 - param_2[4],param_2[7] - param_2[5],7);
        if (iVar3 == 0) {
          return 2;
        }
        iVar2 = FUN_00015ff0(&local_34,param_2[7],iVar2 - iVar4,local_30 - aiStack_2c[0]);
        if ((iVar2 != 0) && ((int)param_2[7] < local_34)) {
          iVar2 = FUN_00016290();
          iVar4 = FUN_00016290(local_38);
          iVar3 = FUN_00016290(local_34);
          iVar3 = (iVar2 - iVar4) - iVar3;
          if ((((0 < iVar3) &&
               ((((iVar2 = FUN_00015ff0(param_1,*param_2,100000,local_38), iVar2 != 0 &&
                  (iVar2 = FUN_00015ff0(param_1 + 4,param_2[1],100000,local_38), iVar2 != 0)) &&
                 (iVar2 = FUN_00015ff0(param_1 + 8,(100000 - *param_2) - param_2[1],100000,local_38)
                 , iVar2 != 0)) &&
                ((iVar2 = FUN_00015ff0(param_1 + 0xc,param_2[2],100000,local_34), iVar2 != 0 &&
                 (iVar2 = FUN_00015ff0(param_1 + 0x10,param_2[3],100000,local_34), iVar2 != 0))))))
              && (iVar2 = FUN_00015ff0(param_1 + 0x14,(100000 - param_2[2]) - param_2[3],100000,
                                       local_34), iVar2 != 0)) &&
             ((iVar2 = FUN_00015ff0(param_1 + 0x18,param_2[4],iVar3,100000), iVar2 != 0 &&
              (iVar2 = FUN_00015ff0(param_1 + 0x1c,param_2[5],iVar3,100000), iVar2 != 0)))) {
            iVar2 = FUN_00015ff0(param_1 + 0x20,(100000 - param_2[4]) - param_2[5],iVar3,100000);
            return iVar2 == 0;
          }
        }
      }
      return true;
    }
  }
  return 2;
}
