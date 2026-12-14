// 功能：内部函数：作为内部辅助例程执行数据处理；调用 property_list_service_receive_plist，根据条件分支处理，返回处理结果。
// 名称：FUN_00018d6c
// 地址：0x18d6c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_00018d6c(undefined4 *param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0 || param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (*param_2 != 0) {
    return -1;
  }
  iVar1 = property_list_service_receive_plist(*param_1);
  if (5 < iVar1 + 5U) {
    iVar1 = -0x100;
  }
  return iVar1;
}
