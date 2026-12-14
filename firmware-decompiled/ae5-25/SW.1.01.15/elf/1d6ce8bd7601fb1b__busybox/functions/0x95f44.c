// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a、FUN_00097564、FUN_0009ea74，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00095f44
// 地址：0x95f44
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095f44(int *param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  uVar4 = param_1[6];
  do {
    do {
      while( true ) {
        uVar4 = uVar4 - 1;
        if ((int)uVar4 < 0) {
          iVar5 = param_1[7];
          param_1[7] = iVar5 + -1;
          iVar5 = ((iVar5 + -1) - param_2) * 4;
          if (0 < iVar5) {
            param_2 = param_2 * 4;
            FUN_0009d99a(param_1[1] + param_2,param_1[1] + param_2 + 4,iVar5);
            if (param_1[5] != 0) {
              FUN_0009d99a(param_1[2] + param_2,param_1[2] + param_2 + 4,iVar5);
            }
          }
          iVar5 = FUN_00097564(param_1[1],param_1[7] << 2);
          param_1[1] = iVar5;
          if (param_1[5] != 0) {
            iVar5 = FUN_00097564(param_1[2],param_1[7] << 2);
            param_1[2] = iVar5;
          }
          return;
        }
        sVar1 = *(short *)(*param_1 + uVar4 * 2);
        if (sVar1 == param_2) break;
        if (param_2 <= sVar1) {
          *(short *)(*param_1 + uVar4 * 2) = sVar1 + -1;
        }
      }
      FUN_0009ea74(uVar4);
      uVar2 = uVar4 >> 5;
      uVar6 = 1 << (uVar4 & 0x1f);
      param_1[uVar2 + 9] = param_1[uVar2 + 9] & ~uVar6;
      if (param_1[8] != 0) {
        uVar7 = param_1[uVar2 + 0x29];
        if ((int)((uVar7 >> (uVar4 & 0x1f)) << 0x1f) < 0) {
          param_1[8] = param_1[8] + -1;
          param_1[uVar2 + 0x29] = ~uVar6 & uVar7;
        }
      }
      iVar3 = param_1[6];
      iVar5 = *param_1;
      *(undefined2 *)(iVar5 + uVar4 * 2) = 0xffff;
      uVar2 = uVar4;
    } while (uVar4 != iVar3 - 1U);
    do {
      uVar6 = uVar2;
      if (uVar6 == 0) {
        uVar6 = 0;
        break;
      }
      uVar2 = uVar6 - 1;
    } while (*(short *)(iVar5 + (uVar6 - 1) * 2) == -1);
    param_1[6] = uVar6;
    iVar5 = FUN_00097564(iVar5,uVar6 << 1);
    *param_1 = iVar5;
  } while( true );
}
