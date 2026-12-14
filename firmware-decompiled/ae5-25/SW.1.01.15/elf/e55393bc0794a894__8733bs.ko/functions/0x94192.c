// 功能：实现 rtw_sec_read_cam_is_gk：查询、读取或获取所需数据；调用 rtw_sec_read_cam_ent，返回处理结果。
// 名称：rtw_sec_read_cam_is_gk
// 地址：0x94192
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_sec_read_cam_is_gk(undefined4 param_1,undefined4 param_2)

{
  ushort local_a [3];

  rtw_sec_read_cam_ent(param_1,param_2,local_a,0,0);
  return (local_a[0] & 0x7f) >> 6;
}
