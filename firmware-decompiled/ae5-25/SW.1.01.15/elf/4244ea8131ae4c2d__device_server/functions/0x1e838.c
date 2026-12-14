// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::~RefBase，操作全局量 PTR_FUN_0001e670_1_00041ef8、PTR_LAB_0001e8ac_1_00041f20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e838
// 地址：0x1e838
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_0001e838(int *param_1,int param_2,int *param_3)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;
  undefined **ppuVar4;

  if (param_2 == 0) {
    ppuVar1 = (undefined **)*param_3;
  }
  else {
    ppuVar1 = &PTR_FUN_0001e670_1_00041ef8;
  }
  *param_1 = (int)ppuVar1;
  if (param_2 == 0) {
    ppuVar4 = (undefined **)param_3[1];
    puVar2 = ppuVar1[-6];
  }
  else {
    puVar2 = (undefined *)0x0;
    ppuVar4 = &PTR_FUN_0001e670_1_00041ef8;
  }
  *(undefined ***)((int)param_1 + (int)puVar2) = ppuVar4;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[2];
    iVar3 = *(int *)(*param_1 + -0xc);
  }
  else {
    iVar3 = 8;
    ppuVar1 = &PTR_LAB_0001e8ac_1_00041f20;
  }
  *(undefined ***)((int)param_1 + iVar3) = ppuVar1;
  if (param_2 << 0x1e < 0) {
    *param_1 = (int)&DAT_00041e8c;
    *(undefined **)(param_1 + 2) = &DAT_00041eb4;
    android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  }
  return param_1;
}
