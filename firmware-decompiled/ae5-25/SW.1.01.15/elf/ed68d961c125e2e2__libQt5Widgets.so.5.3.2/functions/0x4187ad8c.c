// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187a97a、FUN_41878700、FUN_4187c790、FUN_4187a90c、FUN_4187c7ae，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4187ad8c
// 地址：0x4187ad8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187ad8c(int param_1,undefined4 *param_2,int *param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;

  iVar1 = (**(code **)(*(int *)*param_2 + 0x34))();
  iVar2 = FUN_4187a97a(*param_2);
  if ((iVar2 == 0) || (iVar1 == 0)) {
    if (param_5 != '\0') {
      piVar3 = (int *)FUN_41878700(param_1 + 0x7c,param_2[2]);
      if (*(int *)(*(int *)(param_1 + 0x88) + param_2[2] * 4 +
                  *(int *)(*(int *)(param_1 + 0x88) + 0xc)) == 0) {
        iVar1 = FUN_4187c790(param_2);
        if (*piVar3 < iVar1) {
          *piVar3 = iVar1;
        }
        else {
          *piVar3 = *piVar3;
        }
      }
      piVar4 = (int *)*param_2;
      if (piVar3[1] < param_3[2]) {
        piVar3[1] = param_3[2];
      }
      else {
        piVar3[1] = piVar3[1];
      }
      if (piVar3[3] < *param_3) {
        piVar3[3] = *param_3;
      }
      else {
        piVar3[3] = piVar3[3];
      }
      iVar1 = param_3[4];
      uVar5 = (**(code **)(*piVar4 + 0x14))();
      uVar6 = FUN_4187a97a(*param_2);
      FUN_4187a90c(piVar3 + 2,piVar3 + 4,(int)piVar3 + 0x11,iVar1,uVar5 & 1,uVar6);
    }
    if (param_4 != 0) {
      piVar3 = (int *)FUN_41878700(param_1 + 0x78,param_2[1]);
      if (*(int *)(*(int *)(param_1 + 0x84) + param_2[1] * 4 +
                  *(int *)(*(int *)(param_1 + 0x84) + 0xc)) == 0) {
        iVar1 = FUN_4187c7ae(param_2);
        if (*piVar3 < iVar1) {
          *piVar3 = iVar1;
        }
        else {
          *piVar3 = *piVar3;
        }
      }
      piVar4 = (int *)*param_2;
      if (piVar3[1] < param_3[3]) {
        piVar3[1] = param_3[3];
      }
      else {
        piVar3[1] = piVar3[1];
      }
      if (piVar3[3] < param_3[1]) {
        piVar3[3] = param_3[1];
      }
      else {
        piVar3[3] = piVar3[3];
      }
      iVar1 = param_3[5];
      uVar5 = (**(code **)(*piVar4 + 0x14))();
      uVar6 = FUN_4187a97a(*param_2);
      FUN_4187a90c(piVar3 + 2,piVar3 + 4,(int)piVar3 + 0x11,iVar1,(uVar5 & 3) >> 1,uVar6);
    }
  }
  return;
}
