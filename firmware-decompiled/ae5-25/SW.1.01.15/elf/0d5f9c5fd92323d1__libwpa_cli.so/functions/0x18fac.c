// 功能：实现 wpa_ctrl_recv：查询、读取或获取所需数据；调用 recv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：wpa_ctrl_recv
// 地址：0x18fac
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

size_t wpa_ctrl_recv(int *param_1,void *param_2,size_t *param_3)

{
  size_t sVar1;

  sVar1 = recv(*param_1,param_2,*param_3,0);
  if (-1 < (int)sVar1) {
    *param_3 = sVar1;
    sVar1 = 0;
  }
  return sVar1;
}
