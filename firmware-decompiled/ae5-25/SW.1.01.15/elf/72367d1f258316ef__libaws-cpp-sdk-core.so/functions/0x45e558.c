// 功能：功能未能确认；可见对 aws_logger_get、aws_host_address_clean_up 的调用。
// 名称：FUN_0045e558
// 地址：0x45e558
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045e558(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x406), 4 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,5,0x406,
               "static: purging address %s for host %s from the cache due to cache eviction or shutdown"
               ,param_1[2] + 8,param_1[1] + 8);
  }
  uVar3 = *param_1;
  aws_host_address_clean_up(param_1);
  aws_mem_release(uVar3,param_1);
  return;
}
