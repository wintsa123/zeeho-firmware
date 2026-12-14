// 功能：实现 __asan_backtrace_create_state：初始化、分配或创建对象并建立所需关联；调用 __asan_internal_memset、__asan_backtrace_alloc，根据条件分支处理。
// 名称：__asan_backtrace_create_state
// 地址：0x2e760
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 *
__asan_backtrace_create_state
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  __asan_internal_memset(&local_40,0,0x28);
  local_40 = param_1;
  uStack_3c = param_2;
  puVar1 = (undefined4 *)__asan_backtrace_alloc(&local_40,0x28,param_3,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = local_40;
    puVar1[1] = uStack_3c;
    puVar1[2] = uStack_38;
    puVar1[3] = uStack_34;
    puVar1[4] = local_30;
    puVar1[5] = uStack_2c;
    puVar1[6] = uStack_28;
    puVar1[7] = uStack_24;
    puVar1[8] = local_20;
    puVar1[9] = uStack_1c;
  }
  return puVar1;
}
