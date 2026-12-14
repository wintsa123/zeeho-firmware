// 功能：实现 _write_cam：设置、写入或发送数据；调用 rtw_sec_write_cam_ent、write_cam_cache。
// 名称：_write_cam
// 地址：0x3df44
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _write_cam(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  rtw_sec_write_cam_ent();
  write_cam_cache(param_1,param_2,param_3,param_4,param_5);
  return;
}
