// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000195c8、FUN_00019e5a、std::__cxx11::string::_M_dispose、operator_delete、android::RefBase::~RefBase，操作全局量 PTR_FUN_00019f08_1_0003dfa4、PTR_LAB_00019f10_1_0003dfdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019e7c
// 地址：0x19e7c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int * FUN_00019e7c(int *param_1,int param_2,int *param_3)

{
  undefined **ppuVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  void *pvVar5;

  if (param_2 == 0) {
    ppuVar3 = (undefined **)*param_3;
  }
  else {
    ppuVar3 = &PTR_FUN_00019f08_1_0003dfa4;
  }
  *param_1 = (int)ppuVar3;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[1];
    puVar4 = ppuVar3[-10];
  }
  else {
    puVar4 = (undefined *)0x0;
    ppuVar1 = &PTR_FUN_00019f08_1_0003dfa4;
  }
  *(undefined ***)((int)param_1 + (int)puVar4) = ppuVar1;
  if (param_2 == 0) {
    ppuVar3 = (undefined **)param_3[2];
    iVar2 = *(int *)(*param_1 + -0xc);
  }
  else {
    iVar2 = 0xc;
    ppuVar3 = &PTR_LAB_00019f10_1_0003dfdc;
  }
  pvVar5 = (void *)param_1[2];
  *(undefined ***)((int)param_1 + iVar2) = ppuVar3;
  if (pvVar5 != (void *)0x0) {
    FUN_000195c8(pvVar5);
    FUN_00019e5a((int)pvVar5 + 0x18);
    std::__cxx11::string::_M_dispose();
    operator_delete(pvVar5);
  }
  if (param_2 << 0x1e < 0) {
    *param_1 = (int)&DAT_0003df18;
    *(undefined **)(param_1 + 3) = &DAT_0003df50;
    android::RefBase::~RefBase((RefBase *)(param_1 + 3));
  }
  return param_1;
}
