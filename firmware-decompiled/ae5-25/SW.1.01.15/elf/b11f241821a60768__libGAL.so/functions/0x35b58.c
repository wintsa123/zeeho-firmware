// 功能：实现 gcoOS_GetBaseAddress：查询、读取或获取所需数据；调用 gcoHAL_GetHardwareType，操作全局量 DAT_00055498，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_GetBaseAddress
// 地址：0x35b58
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_GetBaseAddress(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int local_14 [2];

  uVar1 = 0;
  local_14[0] = 0;
  gcoHAL_GetHardwareType(0,local_14);
  if (local_14[0] != 4) {
    uVar1 = *(undefined4 *)(DAT_00055498 + 0xc);
  }
  *param_2 = uVar1;
  return 0;
}
