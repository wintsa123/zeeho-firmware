// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f890、inflate、FUN_000153f2，使用字符串 "zstream unclaimed"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f8ae
// 地址：0x1f8ae
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int FUN_0001f8ae(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,int *param_5,
                int param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (*(int *)(param_1 + 0x1c8) == *(int *)(param_1 + 0x264)) {
    uVar4 = 0x400;
    *(undefined4 *)(param_1 + 0x1d8) = param_4;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    do {
      if (*(int *)(param_1 + 0x1d0) == 0) {
        uVar3 = *param_3;
        if (uVar3 <= uVar4) {
          uVar4 = uVar3;
        }
        *param_3 = uVar3 - uVar4;
        if (uVar4 != 0) {
          FUN_0001f890(param_1,param_2,uVar4);
        }
        *(undefined4 *)(param_1 + 0x1cc) = param_2;
        *(uint *)(param_1 + 0x1d0) = uVar4;
      }
      if (*(int *)(param_1 + 0x1dc) == 0) {
        iVar2 = *param_5;
        *param_5 = 0;
        *(int *)(param_1 + 0x1dc) = iVar2;
      }
      if (*param_3 == 0) {
        if (param_6 == 0) {
          uVar1 = 2;
        }
        else {
          uVar1 = 4;
        }
      }
      else {
        uVar1 = 0;
      }
      iVar2 = inflate(param_1 + 0x1cc,uVar1);
    } while ((iVar2 == 0) && ((*param_5 != 0 || (*(int *)(param_1 + 0x1dc) != 0))));
    *param_5 = *param_5 + *(int *)(param_1 + 0x1dc);
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    FUN_000153f2(param_1,iVar2);
  }
  else {
    iVar2 = -2;
    *(char **)(param_1 + 0x1e4) = "zstream unclaimed";
  }
  return iVar2;
}
