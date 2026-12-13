// 功能：功能未能确认；可见对 acquire_my_map_info_list、init_memory 的调用。
// 名称：unwind_backtrace
// 地址：0x11640
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

int unwind_backtrace(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined1 auStack_20 [12];

  uVar1 = acquire_my_map_info_list();
  local_28 = 0;
  local_24 = 0;
  local_34 = param_1;
  uStack_30 = param_2;
  local_2c = param_3;
  init_memory(auStack_20,uVar1);
  iVar2 = _Unwind_Backtrace(&LAB_000115f8_1,&local_34);
  release_my_map_info_list(uVar1);
  if ((local_24 == 0) && (local_24 = 0, iVar2 != 5)) {
    local_24 = -1;
  }
  return local_24;
}
