// 功能：读取本地蓝牙地址（数据库偏移 0x18）并以反序字节写入输出缓冲。
// 名称：BTSrv_getLocalBtAddr
// 地址：0x35010
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_getLocalBtAddr(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = app_get_database();
  uVar2 = bd_addr_to_str(iVar1 + 0x18);
  bw_debug("[IF]\t","%s %s","BTSrv_getLocalBtAddr",uVar2);
  iVar1 = app_get_database();
  reverse_bd_addr(iVar1 + 0x18,param_1);
  return 0;
}
