// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e687c4、FUN_ram_02e694fe、FUN_ram_02e70876、FUN_ram_02e709b6，操作全局量 LAB_ram_02e70a70、LAB_ram_02e70a8a，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e70a66
// 地址：0x2e70a66
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e70a66(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;

LAB_ram_02e70a70:
  if (param_2 == 0) {
    return;
  }
  FUN_ram_02e687b2();
  uVar2 = param_1[2] + param_1[4];
  param_1[2] = uVar2;
  param_1[3] = (uint)(uVar2 < (uint)param_1[4]) + param_1[3];
LAB_ram_02e70a8a:
  piVar1 = (int *)*param_1;
  piVar4 = piVar1;
  do {
    if (piVar4 == (int *)0x0) {
LAB_ram_02e70af8:
      FUN_ram_02e687c4();
      param_2 = param_2 + -1;
      goto LAB_ram_02e70a70;
    }
    piVar3 = (int *)*piVar4;
    if (((uint)piVar4[7] <= (uint)param_1[3]) &&
       ((piVar4[7] != param_1[3] || ((uint)piVar4[6] <= (uint)param_1[2])))) break;
    if ((piVar3 == piVar1) || (piVar4 == piVar3)) goto LAB_ram_02e70af8;
    piVar4 = piVar3;
  } while( true );
  if (piVar4 == piVar1) {
    FUN_ram_02e694fe(param_1);
  }
  else {
    FUN_ram_02e70876(piVar4);
  }
  if (piVar4[8] == 0 && piVar4[9] == 0) {
    piVar4[10] = 0;
  }
  else {
    uVar2 = piVar4[8] + piVar4[6];
    piVar4[7] = piVar4[9] + piVar4[7] + (uint)(uVar2 < (uint)piVar4[6]);
    piVar4[6] = uVar2;
    FUN_ram_02e709b6(param_1,piVar4);
  }
  (*(code *)piVar4[3])(piVar4,piVar4[4],(code *)piVar4[3]);
  goto LAB_ram_02e70a8a;
}
