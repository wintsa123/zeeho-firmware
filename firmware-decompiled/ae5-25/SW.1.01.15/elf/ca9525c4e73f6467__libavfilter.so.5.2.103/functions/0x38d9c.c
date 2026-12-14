// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_rescale_q、SBORROW4、FUN_00039b88，操作全局量 LAB_0003b7ac，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038d9c
// 地址：0x38d9c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00038d9c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;

  if (param_4 != -0x80000000 || param_3 != 0) {
    uVar11 = av_rescale_q(param_3,param_4,*(undefined4 *)(param_1 + 0x38),
                          *(undefined4 *)(param_1 + 0x3c),1,1000000);
    iVar2 = *(int *)(param_1 + 100);
    *(undefined8 *)(param_1 + 0x68) = uVar11;
    if ((iVar2 != 0) && (-1 < *(int *)(param_1 + 0x70))) {
      iVar3 = *(int *)(param_1 + 0x70);
      piVar1 = *(int **)(iVar2 + 0x30);
      if (iVar3 != 0) {
        uVar7 = *(uint *)(param_1 + 0x68);
        iVar8 = *(int *)(param_1 + 0x6c);
        do {
          iVar4 = iVar3 + -1 >> 1;
          iVar5 = piVar1[iVar4];
          iVar9 = *(int *)(iVar5 + 0x6c);
          bVar10 = *(uint *)(iVar5 + 0x68) < uVar7;
          if ((int)((iVar9 - iVar8) - (uint)bVar10) < 0 ==
              (SBORROW4(iVar9,iVar8) != SBORROW4(iVar9 - iVar8,(uint)bVar10))) {
            piVar6 = piVar1 + iVar3;
            goto LAB_0003b7ac;
          }
          piVar1[iVar3] = iVar5;
          *(int *)(iVar5 + 0x70) = iVar3;
          iVar3 = iVar4;
        } while (iVar4 != 0);
      }
      piVar6 = piVar1;
LAB_0003b7ac:
      *piVar6 = param_1;
      *(int *)(param_1 + 0x70) = iVar3;
      FUN_00039b88(piVar1,*(undefined4 *)(iVar2 + 0x34));
      return;
    }
  }
  return;
}
