// 功能：功能未能确认；可见对 aws_mem_release 的调用。
// 名称：FUN_00405068
// 地址：0x405068
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00405068(undefined4 *param_1,char param_2)

{
  if ((param_2 != '\0') && (*(char *)((int)param_1 + 0xb6) != '\0')) {
    aws_mem_release(*param_1,param_1[0x29]);
  }
  memset(param_1 + 8,0,0x98);
  return;
}
