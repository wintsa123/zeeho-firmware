// 功能：实现 service_receive_with_timeout：查询、读取或获取所需数据；调用 idevice_connection_receive_timeout，操作全局量 DAT_0002416c，根据条件分支处理，读写参数对象字段。
// 名称：service_receive_with_timeout
// 地址：0x18398
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int service_receive_with_timeout(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_3 == 0 || param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = idevice_connection_receive_timeout();
    if (iVar1 + 7U < 8) {
      iVar1 = *(int *)(&DAT_0002416c + (iVar1 + 7U) * 4);
      if ((iVar1 == 0 || iVar1 == -7) && (param_4 != (undefined4 *)0x0)) {
        *param_4 = 0;
      }
    }
    else {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
