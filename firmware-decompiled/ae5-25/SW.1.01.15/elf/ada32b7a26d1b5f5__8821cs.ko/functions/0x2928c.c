// 功能：实现 rtw_update_registrypriv_dev_network：设置、写入或发送数据；调用 rtw_generate_ie，根据条件分支处理，读写参数对象字段。
// 名称：rtw_update_registrypriv_dev_network
// 地址：0x2928c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_update_registrypriv_dev_network(int param_1)

{
  int iVar1;

  *(uint *)(param_1 + 0x2b4f) = (uint)(*(int *)(param_1 + 0x1754) != 0);
  *(undefined1 *)(param_1 + 0x2b53) = 0;
  *(undefined1 *)(param_1 + 0x2b54) = 0;
  *(undefined1 *)(param_1 + 0x2b55) = 0;
  *(undefined1 *)(param_1 + 0x2b56) = 0;
  *(uint *)(param_1 + 0x2b63) = (uint)*(byte *)(param_1 + 0x2ad9);
  if (*(int *)(param_1 + 0x171) == 0) {
    *(undefined1 *)(param_1 + 0x2b5f) = 0;
    *(undefined1 *)(param_1 + 0x2b60) = 0;
    *(undefined1 *)(param_1 + 0x2b61) = 0;
    *(undefined1 *)(param_1 + 0x2b62) = 0;
    if (*(byte *)(param_1 + 0x710) == 0) {
      *(undefined1 *)(param_1 + 0x2b63) = 1;
      *(undefined1 *)(param_1 + 0x2b64) = 0;
      *(undefined1 *)(param_1 + 0x2b65) = 0;
      *(undefined1 *)(param_1 + 0x2b66) = 0;
    }
    else {
      *(uint *)(param_1 + 0x2b63) = (uint)*(byte *)(param_1 + 0x710);
    }
  }
  *(int *)(param_1 + 0x2b67) = *(int *)(param_1 + 0x171);
  iVar1 = rtw_generate_ie();
  *(int *)(param_1 + 0x2b83) = iVar1;
  *(int *)(param_1 + 0x2afb) = iVar1 + 0x94;
  return;
}
