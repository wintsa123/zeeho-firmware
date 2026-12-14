// 功能：实现 av_get_cpu_flags：查询、读取或获取所需数据；操作全局量 DAT_0005c3d0、DAT_0005c3cc，根据条件分支处理，返回处理结果。
// 名称：av_get_cpu_flags
// 地址：0x1c9e4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_get_cpu_flags(void)

{
  if (DAT_0005c3d0 == 0) {
    DAT_0005c3d0 = 1;
    return DAT_0005c3cc;
  }
  return DAT_0005c3cc;
}
