// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0006b544
// 地址：0x6b544
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b544(int *param_1,int param_2,uint param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  uVar6 = param_3 >> 1;
  if (uVar6 == param_1[1]) {
    (**(code **)(*(int *)param_1[2] + 8))();
    pfVar5 = (float *)*param_1;
    uVar4 = param_1[1];
    if (pfVar5 == (float *)0x0) {
      uVar6 = 0;
    }
    else if (param_3 == 0 || uVar4 < uVar6) {
      uVar6 = 0;
    }
    else if (uVar6 != 0) {
      pfVar1 = pfVar5 + 1;
      pfVar2 = pfVar5;
      do {
        pfVar3 = pfVar2 + 1;
        *pfVar2 = *pfVar1;
        pfVar1 = pfVar1 + 2;
        pfVar2 = pfVar3;
      } while (pfVar3 != pfVar5 + uVar6);
    }
    if (uVar4 == uVar6) {
      if (uVar4 != 0) {
        pfVar1 = pfVar5 + uVar4;
        do {
          *pfVar5 = ABS(*pfVar5);
          pfVar5 = pfVar5 + 1;
        } while (pfVar5 != pfVar1);
      }
      return 0;
    }
  }
  return 0xffffffff;
}
