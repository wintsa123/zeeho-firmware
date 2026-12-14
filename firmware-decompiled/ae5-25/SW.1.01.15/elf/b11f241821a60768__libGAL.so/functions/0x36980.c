// 功能：实现 gcoOS_QueryVideoMemory：查询、读取或获取所需数据；调用 gcoOS_DeviceControl，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_QueryVideoMemory
// 地址：0x36980
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_QueryVideoMemory
              (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
              undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_130;
  undefined4 local_128;
  undefined4 local_120;
  undefined4 local_118;
  undefined4 local_110;

  local_158[0] = 0;
  iVar1 = gcoOS_DeviceControl(0,30000,local_158,0x140,local_158,0x140);
  if (-1 < iVar1) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = local_138;
      *param_3 = local_130;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_128;
      *param_5 = local_120;
    }
    iVar1 = 0;
    if (param_6 != (undefined4 *)0x0) {
      iVar1 = 0;
      *param_6 = local_118;
      *param_7 = local_110;
    }
  }
  return iVar1;
}
