// 功能：实现 rtw_hal_set_tx_aclt_conf：设置、写入或发送数据；调用 __aeabi_uidiv，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_set_tx_aclt_conf
// 地址：0x94a2c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_set_tx_aclt_conf(int param_1,uint param_2,byte *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (2 < param_2) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x44f0);
  iVar4 = *(int *)(param_1 + 0x14);
  if (param_4 != 0) {
    if (*param_3 != 0xff) {
      *(byte *)(param_2 * 0xc + iVar4 + 0xb20) = *param_3 & 0xf;
    }
    if (1 < param_4) {
      uVar1 = __aeabi_uidiv(*(undefined4 *)(param_3 + 4),(uint)*(byte *)(iVar3 + 0x123f2) << 5);
      iVar2 = param_2 * 0xc + iVar4;
      if (uVar1 < 0x10000) {
        *(uint *)(iVar2 + 0xb24) = uVar1;
      }
      else {
        *(undefined4 *)(iVar2 + 0xb24) = 0xffff;
      }
    }
    if (2 < param_4) {
      uVar1 = __aeabi_uidiv(*(undefined4 *)(param_3 + 8),(uint)*(byte *)(iVar3 + 0x123f2) << 5);
      iVar4 = param_2 * 0xc + iVar4;
      if (uVar1 < 0x10000) {
        *(uint *)(iVar4 + 0xb28) = uVar1;
      }
      else {
        *(undefined4 *)(iVar4 + 0xb28) = 0xffff;
      }
    }
  }
  return;
}
