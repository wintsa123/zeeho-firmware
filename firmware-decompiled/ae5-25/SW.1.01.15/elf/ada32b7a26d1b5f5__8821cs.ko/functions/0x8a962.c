// 功能：实现 proc_get_sec_cam_cache：查询、读取或获取所需数据；调用 dump_sec_cam_cache，读写参数对象字段。
// 名称：proc_get_sec_cam_cache
// 地址：0x8a962
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_sec_cam_cache(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  dump_sec_cam_cache(param_1,*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480),param_3,
                     *(int *)(param_1 + 0x48),param_4);
  return 0;
}
