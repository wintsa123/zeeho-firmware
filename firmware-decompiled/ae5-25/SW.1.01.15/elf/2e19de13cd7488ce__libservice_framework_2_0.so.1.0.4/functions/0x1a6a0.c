// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::BBinder::BBinder、FUN_0001983c、FUN_0001ba7c、_Rb_tree，使用字符串 "[ServiceFramework]"，并访问全局量 DAT_0002e824，根据条件分支处理。
// 名称：FUN_0001a6a0
// 地址：0x1a6a0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

BBinder * FUN_0001a6a0(BBinder *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  int *piVar5;
  timeval local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char local_24;
  int local_20;
  int local_1c;

  if (param_2 != 0) {
    android::RefBase::RefBase((RefBase *)(param_1 + 0xc4));
  }
  android::BBinder::BBinder(param_1);
  *(undefined **)(param_1 + 0xc) = &DAT_0002e824;
  if (param_2 == 0) {
    ppuVar2 = (undefined **)*param_3;
  }
  else {
    ppuVar2 = &PTR_queryLocalInterface_0002e958;
  }
  *(undefined ***)param_1 = ppuVar2;
  if (param_2 == 0) {
    ppuVar4 = (undefined **)param_3[5];
    puVar3 = ppuVar2[-3];
  }
  else {
    puVar3 = (undefined *)0xc4;
    ppuVar4 = &PTR_LAB_0001a970_1_0002e9c8;
  }
  *(undefined ***)(param_1 + (int)puVar3) = ppuVar4;
  *(undefined **)(param_1 + 0xc) = &DAT_0002e9a8;
  FUN_0001983c(param_1 + 0x10);
  FUN_0001ba7c(param_1 + 0x44,param_1 + 0xc);
  *(undefined ***)(param_1 + 0x7c) = &PTR_FUN_00018060_1_0002e040;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
  ::_Rb_tree((_Rb_tree *)(param_1 + 0x80));
  *(BBinder **)(param_1 + 0x98) = param_1 + 0x98;
  *(BBinder **)(param_1 + 0x9c) = param_1 + 0x98;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  FUN_000170b4(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xc0) = param_4[1];
  piVar5 = (int *)*param_4;
  *(int **)(param_1 + 0xbc) = piVar5;
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0x1b);
  }
  FUN_0001631c((String8 *)&local_30,"[ServiceFramework]","ServiceCarrier","ServiceCarrier",0);
  (**(code **)(**(int **)(param_1 + 0xc0) + 0xc))(*(int **)(param_1 + 0xc0),param_1 + 0x10);
  if (local_24 == '\0') {
    __android_log_print(2,local_30,"[%s][%s] [-OUT-]\n",local_2c,local_28);
  }
  else {
    local_38.tv_sec = 0;
    local_38.tv_usec = 0;
    gettimeofday(&local_38,(__timezone_ptr_t)0x0);
    __android_log_print(2,local_30,"[%s][%s] [-OUT-] time[%lds][%ldus] duration[%lds][%ldus]\n",
                        local_2c,local_28,local_38.tv_sec,local_38.tv_usec,
                        local_38.tv_sec - local_20,local_38.tv_usec - local_1c);
  }
  android::String8::~String8((String8 *)&local_28);
  android::String8::~String8((String8 *)&local_2c);
  android::String8::~String8((String8 *)&local_30);
  return param_1;
}
