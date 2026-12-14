// 功能：实现 gcoHAL_QueryChipLimits：查询、读取或获取所需数据；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType，操作全局量 DAT_0005549c，根据条件分支处理，读写参数对象字段。
// 名称：gcoHAL_QueryChipLimits
// 地址：0x1f71c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoHAL_QueryChipLimits(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 local_1c;

  local_1c = 0;
  if (param_2 < 3) {
    uVar1 = *(uint *)(DAT_0005549c + param_2 * 4 + 0xd4);
    gcoHAL_GetHardwareType(0,&local_1c);
    gcoHAL_SetHardwareType(0,uVar1);
    if ((param_3 & uVar1) != 0) {
      return 0xffffffff;
    }
  }
  else {
    gcoHAL_GetHardwareType(0,&local_1c);
    gcoHAL_SetHardwareType(0,0);
  }
  gcoHAL_SetHardwareType(0,local_1c);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
    param_4[4] = 0;
    param_4[5] = 0;
    param_4[7] = 0;
  }
  return 0;
}
