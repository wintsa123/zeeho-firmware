// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::BBinder::BBinder、std::__cxx11::string::string、FUN_0001983c、_Rb_tree，使用字符串 "[ServiceFramework]"，并访问全局量 DAT_0002e9fc，根据条件分支处理。
// 名称：FUN_0001aecc
// 地址：0x1aecc
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

BBinder * FUN_0001aecc(BBinder *param_1,int param_2,int *param_3,string *param_4,undefined4 *param_5
                      )

{
  bool bVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_38 [28];

  if (param_2 != 0) {
    android::RefBase::RefBase((RefBase *)(param_1 + 0xd8));
  }
  android::BBinder::BBinder(param_1);
  *(undefined **)(param_1 + 0xc) = &DAT_0002e9fc;
  if (param_2 == 0) {
    ppuVar3 = (undefined **)*param_3;
  }
  else {
    ppuVar3 = &PTR_queryLocalInterface_0002ebd0;
  }
  *(undefined ***)param_1 = ppuVar3;
  if (param_2 == 0) {
    ppuVar2 = (undefined **)param_3[5];
    puVar4 = ppuVar3[-3];
  }
  else {
    puVar4 = (undefined *)0xd8;
    ppuVar2 = &PTR_LAB_0001b2aa_1_0002ec48;
  }
  *(undefined ***)(param_1 + (int)puVar4) = ppuVar2;
  *(undefined ***)(param_1 + 0xc) = &PTR_LAB_0001b2a4_1_0002ec20;
  std::__cxx11::string::string((string *)(param_1 + 0x10),param_4);
  std::__cxx11::string::string((string *)(param_1 + 0x28),param_4 + 0x18);
  std::__cxx11::string::string((string *)(param_1 + 0x40),param_4 + 0x30);
  FUN_0001983c(param_1 + 0x58);
  *(undefined ***)(param_1 + 0x8c) = &PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_Rb_tree((_Rb_tree *)(param_1 + 0x90));
  *(undefined ***)(param_1 + 0xa8) = &PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_Rb_tree((_Rb_tree *)(param_1 + 0xac));
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xcc) = param_5[1];
  piVar5 = (int *)*param_5;
  *(int **)(param_1 + 200) = piVar5;
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar5 = operator_new(0x10);
  FUN_0001aa24(piVar5,param_1);
  iVar6 = *piVar5;
  *(int **)(param_1 + 0xd0) = piVar5;
  android::RefBase::incStrong((void *)(*(int *)(iVar6 + -0xc) + (int)piVar5));
  FUN_0001631c(auStack_38,"[ServiceFramework]","SubServiceCarrier","SubServiceCarrier",0);
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x18))(*(int **)(param_1 + 0xcc),param_1 + 0x58);
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x14))(*(int **)(param_1 + 0xcc),param_1 + 0xc);
  param_1[0xd4] = (BBinder)0x0;
  FUN_000163f4(auStack_38);
  return param_1;
}
