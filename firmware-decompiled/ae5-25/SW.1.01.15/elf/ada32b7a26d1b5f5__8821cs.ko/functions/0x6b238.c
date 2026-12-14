// 功能：实现 rtw_init_default_value：初始化、分配或创建对象并建立所需关联；调用 rtw_init_registrypriv_dev_network、rtw_update_registrypriv_dev_network、rtw_hal_def_value_init、ATOMIC_READ、ATOMIC_SET，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_init_default_value
// 地址：0x6b238
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_init_default_value(int param_1)

{
  uint uVar1;

  *(undefined1 *)(param_1 + 0x10fc) = *(undefined1 *)(param_1 + 0x2ade);
  *(undefined1 *)(param_1 + 0x10fd) = *(undefined1 *)(param_1 + 0x2adf);
  *(undefined1 *)(param_1 + 0x10fe) = *(undefined1 *)(param_1 + 0x2adf);
  *(uint *)(param_1 + 0x10f4) = (uint)*(ushort *)(param_1 + 0x2ae2);
  *(undefined1 *)(param_1 + 0x1e50) = 0;
  *(uint *)(param_1 + 0x1e58) = (uint)*(byte *)(param_1 + 10999);
  *(uint *)(param_1 + 0x1e5c) = (uint)*(byte *)(param_1 + 11000);
  *(undefined4 *)(param_1 + 0x1750) = 0;
  *(undefined4 *)(param_1 + 0x1754) = 0;
  *(undefined4 *)(param_1 + 0x1758) = 0;
  *(undefined4 *)(param_1 + 0x183c) = 0;
  *(undefined4 *)(param_1 + 0x1840) = 1;
  *(undefined4 *)(param_1 + 0x1e64) = 0;
  *(undefined4 *)(param_1 + 0x1e68) = 1;
  *(undefined1 *)(param_1 + 0x1bad) = 0xff;
  rtw_init_registrypriv_dev_network();
  rtw_update_registrypriv_dev_network(param_1);
  rtw_hal_def_value_init(param_1);
  uVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 0xb6c);
  ATOMIC_SET(*(int *)(param_1 + 0x14) + 0xb6c,uVar1 & 0xfffffffd);
  uVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 0xb6c);
  ATOMIC_SET(*(int *)(param_1 + 0x14) + 0xb6c,uVar1 & 0xfffffffe);
  *(undefined1 *)(param_1 + 0x47d5) = 0;
  *(undefined1 *)(param_1 + 0x47d6) = 0;
  *(undefined1 *)(param_1 + 0x47d8) = 1;
  *(undefined1 *)(param_1 + 0x4863) = 0xff;
  *(undefined1 *)(param_1 + 0x4865) = 0;
  *(undefined1 *)(param_1 + 0x4864) = 0xff;
  *(undefined1 *)(param_1 + 0x4866) = 0;
  *(undefined1 *)(param_1 + 0x4868) = 0;
  *(undefined1 *)(param_1 + 0x4869) = 0;
  *(undefined1 *)(param_1 + 0x4860) = *(undefined1 *)(param_1 + 0x2eb5);
  *(undefined1 *)(param_1 + 0x4861) = *(undefined1 *)(param_1 + 0x2eb6);
  *(undefined1 *)(param_1 + 0x4862) = *(undefined1 *)(param_1 + 0x2eb7);
  *(undefined1 *)(param_1 + 0x4867) = *(undefined1 *)(param_1 + 0x2eb4);
  *(undefined1 *)(param_1 + 0x487a) = 0xff;
  *(undefined1 *)(param_1 + 0x487b) = 0xff;
  *(undefined1 *)(param_1 + 0x487c) = 0xff;
  *(undefined1 *)(param_1 + 0x487d) = 0xff;
  *(undefined1 *)(param_1 + 0x487e) = 0xff;
  *(undefined1 *)(param_1 + 0x487f) = 0xff;
  *(undefined1 *)(param_1 + 0x3058) = 0;
  if (*(char *)(param_1 + 0x2fac) == '\0') {
    rtw_acs_stop(param_1);
  }
  else {
    rtw_acs_start(param_1);
  }
  return 1;
}
