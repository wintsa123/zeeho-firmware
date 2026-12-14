// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022b6c、android::RefBase::~RefBase，操作全局量 PTR_FUN_00022bf4_1_00042470、PTR_LAB_00022bfc_1_00042498，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022b80
// 地址：0x22b80
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00022b80(int *param_1,int param_2,int *param_3)

{
  undefined **ppuVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *puVar4;

  if (param_2 == 0) {
    ppuVar3 = (undefined **)*param_3;
  }
  else {
    ppuVar3 = &PTR_FUN_00022bf4_1_00042470;
  }
  *param_1 = (int)ppuVar3;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[1];
    puVar4 = ppuVar3[-6];
  }
  else {
    puVar4 = (undefined *)0x0;
    ppuVar1 = &PTR_FUN_00022bf4_1_00042470;
  }
  *(undefined ***)((int)param_1 + (int)puVar4) = ppuVar1;
  if (param_2 == 0) {
    ppuVar3 = (undefined **)param_3[2];
    iVar2 = *(int *)(*param_1 + -0xc);
  }
  else {
    iVar2 = 0xc;
    ppuVar3 = &PTR_LAB_00022bfc_1_00042498;
  }
  *(undefined ***)((int)param_1 + iVar2) = ppuVar3;
  FUN_00022b6c(param_1 + 1);
  if (param_2 << 0x1e < 0) {
    *param_1 = (int)&DAT_00042404;
    *(undefined **)(param_1 + 3) = &DAT_0004242c;
    android::RefBase::~RefBase((RefBase *)(param_1 + 3));
  }
  return param_1;
}
