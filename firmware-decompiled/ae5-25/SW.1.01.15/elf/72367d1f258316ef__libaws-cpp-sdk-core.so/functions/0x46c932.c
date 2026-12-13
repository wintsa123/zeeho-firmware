// 功能：功能未能确认；可见对 aws_logger_get、aws_string_destroy 的调用。
// 名称：FUN_0046c932
// 地址：0x46c932
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046c932(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x40d), 5 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,6,0x40d,"id=%p: destroying bucket partition %.*s",param_1[1],
               param_1[3] & ~((int)param_1[3] >> 0x1f),param_1[4]);
  }
  aws_string_destroy(param_1[2]);
  aws_mutex_clean_up(param_1 + 6);
  aws_mem_release(*param_1,param_1);
  return;
}
