// 功能：实现 device_link_service_receive：查询、读取或获取所需数据；调用 property_list_service_receive_plist，根据条件分支处理，返回处理结果。
// 名称：device_link_service_receive
// 地址：0x1cefe
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 device_link_service_receive(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1 == (undefined4 *)0x0) || (param_2 == (int *)0x0)) || (*param_2 != 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = property_list_service_receive_plist(*param_1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffd;
    }
  }
  return uVar2;
}
