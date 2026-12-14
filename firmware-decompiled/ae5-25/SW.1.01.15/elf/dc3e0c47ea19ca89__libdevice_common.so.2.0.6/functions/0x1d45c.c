// 功能：实现 query：查询、读取或获取所需数据；调用 device::BnDeviceManager::query，读写参数对象字段，返回处理结果。
// 名称：query
// 地址：0x1d45c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManager::query(android::String8 const&, android::String8 const&) */

String8 * device::BnDeviceManager::query(String8 *param_1,String8 *param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_2 + 0x54);
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0x30)) + 0xc))
            (param_1,(int)piVar1 + *(int *)(*piVar1 + -0x30));
  return param_1;
}
