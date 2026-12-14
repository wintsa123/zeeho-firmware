// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00036c28、memset，操作全局量 LAB_0001498e、LAB_0001494e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014910
// 地址：0x14910
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00014910(short *param_1,int *param_2,int param_3,int param_4,int param_5,short *param_6,
                 int *param_7,int *param_8)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  sVar1 = *param_6;
  iVar7 = *param_7;
  piVar5 = param_7;
  if ((param_6[1] == 0) && (piVar5 = param_8, param_5 == 1 && param_8 == (int *)0x0)) {
    if (0 < param_3) {
      piVar5 = param_2;
      do {
        sVar2 = *param_1;
        param_1 = param_1 + param_4;
        piVar4 = piVar5 + 1;
        *piVar5 = sVar2 * 0x1000 - iVar7;
        iVar7 = (int)sVar1 * (int)sVar2 >> 3;
        piVar5 = piVar4;
      } while (param_2 + param_3 != piVar4);
      *param_7 = iVar7;
      return;
    }
    goto LAB_0001498e;
  }
  iVar3 = FUN_00036c28(param_3,param_5,param_3,piVar5,param_4);
  if (param_5 == 1) {
    if (iVar3 < 1) goto LAB_0001498e;
LAB_0001494e:
    iVar6 = 0;
    piVar5 = param_2;
    do {
      sVar2 = *param_1;
      iVar6 = iVar6 + 1;
      param_1 = param_1 + param_4;
      *piVar5 = (int)sVar2;
      piVar5 = piVar5 + param_5;
    } while (iVar3 != iVar6);
  }
  else {
    memset(param_2,0,param_3 << 2);
    if (0 < iVar3) goto LAB_0001494e;
  }
  if (0 < param_3) {
    piVar5 = param_2;
    do {
      iVar3 = *piVar5;
      piVar4 = piVar5 + 1;
      *piVar5 = (short)iVar3 * 0x1000 - iVar7;
      iVar7 = (int)sVar1 * (int)(short)iVar3 >> 3;
      piVar5 = piVar4;
    } while (param_2 + param_3 != piVar4);
  }
LAB_0001498e:
  *param_7 = iVar7;
  return;
}
