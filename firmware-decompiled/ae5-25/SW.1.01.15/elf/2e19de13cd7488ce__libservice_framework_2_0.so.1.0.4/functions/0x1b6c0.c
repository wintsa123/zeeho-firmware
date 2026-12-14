// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、FUN_00019868、operator_new、FUN_0001b4b0、android::RefBase::incStrong，使用字符串 "[ServiceFramework]"，并访问全局量 PTR_FUN_0001b620_1_0002e14c，根据条件分支处理。
// 名称：FUN_0001b6c0
// 地址：0x1b6c0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001b6c0(undefined4 *param_1,string *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int *local_9c;
  undefined1 auStack_98 [24];
  Parcel aPStack_80 [48];
  string asStack_50 [48];

  *param_1 = &PTR_FUN_0001b620_1_0002e14c;
  std::__cxx11::string::string((string *)(param_1 + 1),param_2);
  FUN_00019868(param_1 + 7,param_3);
  piVar1 = operator_new(0x18);
  FUN_0001b4b0(piVar1,param_1);
  iVar2 = *piVar1;
  param_1[8] = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(iVar2 + -0xc) + (int)piVar1));
  param_1[9] = &PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_Rb_tree((_Rb_tree *)(param_1 + 10));
  param_1[0x10] = param_5;
  param_1[0x11] = param_6;
  std::__cxx11::string::string(asStack_50,param_2);
  piVar1 = operator_new(0x28);
  FUN_0001b458(piVar1,asStack_50,param_6);
  iVar2 = *piVar1;
  param_1[0x12] = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(iVar2 + -0xc) + (int)piVar1));
  std::__cxx11::string::_M_dispose();
  param_1[0x13] = 0xffffffff;
  FUN_000170b4(param_1 + 0x14);
  FUN_0001631c(auStack_98,"[ServiceFramework]","SubServiceProxy","SubServiceProxy",0);
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel((Parcel *)asStack_50);
  local_9c = (int *)param_1[8];
  if (local_9c != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_9c + -0xc) + (int)local_9c));
  }
  android::Parcel::writeStrongBinder((sp *)aPStack_80);
  FUN_00018886(&local_9c);
  (**(code **)(*(int *)param_1[7] + 0x14))((int *)param_1[7],0,aPStack_80,asStack_50,0);
  iVar2 = android::Parcel::readInt32();
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[7] + 0x18))((int *)param_1[7],param_1 + 0x12,0);
    DAT_0002f384 = DAT_0002f384 + 1;
    param_1[0x13] = DAT_0002f384;
  }
  else {
    __android_log_print(6,"[ServiceFramework][SubServiceProxy]","sub service set notifier fail [%s]"
                        ,*(undefined4 *)param_2);
  }
  android::Parcel::~Parcel((Parcel *)asStack_50);
  android::Parcel::~Parcel(aPStack_80);
  FUN_000163f4(auStack_98);
  return param_1;
}
