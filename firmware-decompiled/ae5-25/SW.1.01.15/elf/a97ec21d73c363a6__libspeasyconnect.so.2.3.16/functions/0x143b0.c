// 功能：内部函数：作为内部辅助例程执行数据处理；调用 service_framework::Discoverer::self、FUN_00018c88、FUN_00013948、DataMemoryBarrier、ExclusiveAccess，使用字符串 "Binder"，并访问全局量 PTR_FUN_00013f3c_1_0002c440，根据条件分支处理。
// 名称：FUN_000143b0
// 地址：0x143b0
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_000143b0(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *local_60;
  undefined4 *local_5c;
  undefined1 *local_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  undefined1 *local_40;
  undefined4 uStack_3c;
  undefined1 local_38 [20];

  *param_1 = &PTR_FUN_00013f3c_1_0002c440;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  local_58 = local_50;
  param_1[5] = 0;
  param_1[6] = 0;
  uStack_54 = 0;
  local_40 = local_38;
  local_50[0] = 0;
  uStack_3c = 0;
  local_38[0] = 0;
  std::__cxx11::string::operator=((string *)&local_40,"Binder");
  std::__cxx11::string::operator=((string *)&local_58,"easyconnect.manager");
  do {
    puVar2 = (undefined4 *)service_framework::Discoverer::self();
    pcVar4 = *(code **)*puVar2;
    uVar3 = FUN_00018c88();
    (*pcVar4)(&local_60,puVar2,(string *)&local_58,uVar3,0xffffffff);
    if (param_1[3] != 0) {
      FUN_00013948(param_1 + 3);
    }
    param_1[4] = local_5c;
    param_1[3] = local_60;
    if (local_60 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_60);
        bVar1 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar1);
      *local_60 = *local_60 + 1;
      DataMemoryBarrier(0x1b);
      if (local_60 != (int *)0x0) {
        FUN_00013948(&local_60);
      }
    }
  } while (param_1[4] == 0);
  local_5c = operator_new(8);
  *local_5c = &PTR_LAB_00013ed2_1_0002c428;
  local_5c[1] = param_1;
  local_60 = operator_new(4);
  *local_60 = 1;
  if (param_1[5] != 0) {
    FUN_00013982(param_1 + 5);
  }
  param_1[6] = local_5c;
  param_1[5] = local_60;
  if (local_60 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_60);
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = *local_60 + 1;
    DataMemoryBarrier(0x1b);
    if (local_60 != (int *)0x0) {
      FUN_00013982(&local_60);
    }
  }
  (**(code **)(*(int *)param_1[4] + 0xc))((int *)param_1[4],param_1 + 5);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return param_1;
}
