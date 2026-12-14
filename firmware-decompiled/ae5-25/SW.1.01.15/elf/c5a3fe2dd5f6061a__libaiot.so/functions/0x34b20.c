// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00040f01、LAB_00034b6e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00034b20
// 地址：0x34b20
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00034b20(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 0x10);
  do {
    if (param_2 + 0xc == iVar4) {
      piVar1 = (int *)(**(code **)*param_1)(0x10,&DAT_00040f01);
      if (piVar1 == (int *)0x0) {
        uVar2 = 0xfffffdff;
      }
      else {
        piVar3 = piVar1 + 2;
        piVar3[0] = 0;
        piVar3[1] = 0;
        piVar1[2] = (int)piVar3;
        iVar4 = *(int *)(param_2 + 0xc);
        *piVar1 = param_3;
        piVar1[1] = param_4;
        *(int **)(param_2 + 0xc) = piVar3;
        piVar1[2] = iVar4;
        piVar1[3] = param_2 + 0xc;
        *(int **)(iVar4 + 4) = piVar3;
LAB_00034b6e:
        uVar2 = 0;
      }
      return uVar2;
    }
    if (*(int *)(iVar4 + -8) == param_3) {
      *(int *)(iVar4 + -4) = param_4;
      goto LAB_00034b6e;
    }
    iVar4 = *(int *)(iVar4 + 4);
  } while( true );
}
