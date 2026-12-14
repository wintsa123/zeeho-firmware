// 功能：设置本地 UUID 的接口：记录日志并对 UUID 数据做 hexdump，未写入状态。
// 名称：BTSrv_setLocalUuid
// 地址：0x356f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTSrv_setLocalUuid(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug("[IF]\t","%s","BTSrv_setLocalUuid",param_4,param_4);
  hexdump(&DAT_00096f00,param_3,param_2);
  return 0;
}
