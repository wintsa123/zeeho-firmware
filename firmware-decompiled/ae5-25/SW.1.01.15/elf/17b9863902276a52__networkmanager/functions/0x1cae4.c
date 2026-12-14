// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、FUN_00022534、operator_delete、android::Mutex::lock、android::VectorImpl::clear，使用字符串 "WifiManagerImpl"，并访问全局量 PTR_FUN_0001cc48_1_0003e5ec，根据条件分支处理。
// 名称：FUN_0001cae4
// 地址：0x1cae4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int * FUN_0001cae4(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  void *pvVar6;
  pthread_mutex_t *__mutex;
  int iVar7;
  pthread_mutex_t *local_44;
  undefined1 auStack_40 [28];

  if (param_2 == 0) {
    ppuVar4 = (undefined **)*param_3;
  }
  else {
    ppuVar4 = &PTR_FUN_0001cc48_1_0003e5ec;
  }
  *param_1 = (int)ppuVar4;
  if (param_2 == 0) {
    ppuVar2 = (undefined **)param_3[1];
    puVar5 = ppuVar4[-0x11];
  }
  else {
    puVar5 = (undefined *)0x0;
    ppuVar2 = &PTR_FUN_0001cc48_1_0003e5ec;
  }
  *(undefined ***)((int)param_1 + (int)puVar5) = ppuVar2;
  if (param_2 == 0) {
    ppuVar4 = (undefined **)param_3[2];
    iVar3 = *(int *)(*param_1 + -0x28);
  }
  else {
    iVar3 = 0x50;
    ppuVar4 = &PTR_LAB_0001cc50_1_0003e68c;
  }
  *(undefined ***)((int)param_1 + iVar3) = ppuVar4;
  if (param_2 == 0) {
    ppuVar4 = (undefined **)param_3[3];
    iVar3 = *(int *)(*param_1 + -0x2c);
  }
  else {
    iVar3 = 0;
    ppuVar4 = &PTR_FUN_0001cc48_1_0003e5ec;
  }
  *(undefined ***)((int)param_1 + iVar3) = ppuVar4;
  if (param_2 == 0) {
    ppuVar4 = (undefined **)param_3[4];
    iVar3 = *(int *)(*param_1 + -0x30);
  }
  else {
    iVar3 = 0x58;
    ppuVar4 = &PTR_LAB_0001cc50_1_0003e6c8;
  }
  *(undefined ***)((int)param_1 + iVar3) = ppuVar4;
  if (param_2 == 0) {
    ppuVar4 = (undefined **)param_3[5];
    iVar3 = *(int *)(*param_1 + -0x34);
  }
  else {
    iVar3 = 0x5c;
    ppuVar4 = &PTR_LAB_0001cc50_1_0003e734;
  }
  *(undefined ***)((int)param_1 + iVar3) = ppuVar4;
  FUN_00017c9c(auStack_40,"WifiManagerImpl","WifiManagerImpl","~WifiManagerImpl",0);
  pvVar6 = (void *)param_1[1];
  if (pvVar6 != (void *)0x0) {
    FUN_00022534(pvVar6);
    operator_delete(pvVar6,0x78);
  }
  __mutex = (pthread_mutex_t *)(param_1 + 2);
  local_44 = __mutex;
  android::Mutex::lock((Mutex *)&__mutex->__data);
  iVar7 = param_1[10];
  for (iVar3 = 0; iVar3 != iVar7; iVar3 = iVar3 + 1) {
    piVar1 = *(int **)(iVar3 * 0x1c + param_1[9] + 0x18);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  android::VectorImpl::clear();
  android::Mutex::Autolock::~Autolock((Autolock *)&local_44);
  FUN_00017d80(auStack_40);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
              *)(param_1 + 0xe),(_Rb_tree_node *)param_1[0x10]);
  FUN_0001ab34(param_1 + 0xd);
  FUN_0001a49c(param_1 + 8);
  pthread_mutex_destroy(__mutex);
  if (param_2 << 0x1e < 0) {
    FUN_0001aa1c(param_1,&PTR_DAT_0003e594);
    android::RefBase::~RefBase((RefBase *)(param_1 + 0x14));
  }
  return param_1;
}
