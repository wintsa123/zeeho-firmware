// 功能：实现 mobilebackup_receive：查询、读取或获取所需数据；调用 device_link_service_receive，根据条件分支处理，返回处理结果。
// 名称：mobilebackup_receive
// 地址：0x1c440
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int mobilebackup_receive(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = device_link_service_receive(*param_1);
    if (4 < (iVar1 + 4U & 0xffff)) {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
