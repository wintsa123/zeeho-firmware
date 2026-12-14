// 功能：实现 ehci_handshake：处理相关业务逻辑；调用 DataSynchronizationBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ehci_handshake
// 地址：0x10024
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ehci_handshake(undefined4 param_1,uint *param_2,uint param_3,uint param_4,int param_5)

{
  while( true ) {
    DataSynchronizationBarrier(0xf);
    param_5 = param_5 + -1;
    if (*param_2 == 0xffffffff) {
      return 0xffffffed;
    }
    if ((param_3 & *param_2) == param_4) break;
    (*_dma_release_from_coherent)(0x346dc);
    if (param_5 < 1) {
      return 0xffffff92;
    }
  }
  return 0;
}
