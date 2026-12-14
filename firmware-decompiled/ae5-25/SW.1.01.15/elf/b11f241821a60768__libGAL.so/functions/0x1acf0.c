// 功能：实现 gcoHAL_GetVideoMemoryFd：查询、读取或获取所需数据；调用 gcoHAL_Call、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504，根据条件分支处理，读写参数对象字段。
// 名称：gcoHAL_GetVideoMemoryFd
// 地址：0x1acf0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoHAL_GetVideoMemoryFd(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_150 [8];
  undefined4 local_130;
  undefined4 local_12c;

  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
    DAT_00055504 = DAT_00055504 + 2;
  }
  else {
    local_150[0] = 0x40;
    DAT_00055504 = DAT_00055504 + 1;
    local_130 = param_1;
    uVar1 = gcoHAL_Call(0,local_150);
    *param_2 = local_12c;
    gcoOS_DebugStatus2Name();
    DAT_00055504 = DAT_00055504 + 1;
  }
  return uVar1;
}
