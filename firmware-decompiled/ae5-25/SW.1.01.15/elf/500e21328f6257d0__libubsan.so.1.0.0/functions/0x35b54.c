// 功能：功能未能确认；可见调用方 __asan_cplus_demangle_v3。
// 名称：FUN_00035b54
// 地址：0x35b54
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void * FUN_00035b54(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int local_14;

  local_20 = (void *)0x0;
  uStack_1c = 0;
  local_18 = 0;
  local_14 = 0;
  iVar1 = FUN_000359dc(param_1,param_2,0x2ec75,&local_20);
  if (iVar1 == 0) {
    free(local_20);
    *param_3 = 0;
    local_20 = (void *)0x0;
  }
  else {
    if (local_14 != 0) {
      local_18 = 1;
    }
    *param_3 = local_18;
  }
  return local_20;
}
