// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084ec0、FUN_00075ccc，操作全局量 LAB_00084f28，根据条件分支处理，包含循环遍历。
// 名称：FUN_00084f18
// 地址：0x84f18
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00084f18(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (param_2 == param_3) {
LAB_00084f28:
    uVar1 = 0;
  }
  else {
    if ((((*param_2 != 1) && (-1 < param_2[0xc] << 9)) &&
        (iVar2 = FUN_00084ec0(param_2,param_1), iVar2 == -1)) ||
       (((*param_3 != 1 && (-1 < param_3[0xc] << 9)) &&
        (iVar2 = FUN_00084ec0(param_3,param_1), iVar2 == -1)))) {
      return 0xffffffff;
    }
    if (-1 < param_4 << 0x1f) {
      piVar4 = (int *)param_2[0x10];
      iVar2 = FUN_00075ccc(piVar4,0x400);
      if (iVar2 == 0) {
        if ((piVar4 != param_3) &&
           ((((*piVar4 == 1 && (piVar4[0x16] == 0x2d)) ||
             (iVar2 = FUN_00084f18(param_1,piVar4,param_3,param_4), iVar2 != 0)) &&
            (((*param_3 != 1 || (param_3[0x16] != 0x2e)) || ((param_2[0xc] & 0xc0U) == 0)))))) {
          if (param_3[0xc] << 0x18 < 0) {
            for (piVar4 = (int *)param_3[0x17]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
              piVar3 = (int *)piVar4[1];
              if (((*piVar3 != 1) && (-1 < piVar3[0xc] << 9)) &&
                 (iVar2 = FUN_00084ec0(piVar3,param_1), iVar2 == -1)) {
                return 0xffffffff;
              }
              iVar2 = FUN_00084f18(param_1,param_2,piVar4[1],param_4);
              if (iVar2 == 0) goto LAB_00084f28;
            }
          }
          return 0xbd8;
        }
        goto LAB_00084f28;
      }
    }
    uVar1 = 0xbd7;
  }
  return uVar1;
}
