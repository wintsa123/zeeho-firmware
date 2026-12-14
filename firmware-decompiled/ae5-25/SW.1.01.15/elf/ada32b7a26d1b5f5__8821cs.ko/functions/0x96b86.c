// 功能：实现 rtw_hal_set_tx_aclt_force_val：设置、写入或发送数据；调用 __aeabi_uidiv，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_set_tx_aclt_force_val
// 地址：0x96b86
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_set_tx_aclt_force_val(int param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x4558);
  iVar4 = *(int *)(param_1 + 0x14);
  if (param_3 != 0) {
    bVar2 = *param_2;
    if (bVar2 != 0xff) {
      bVar2 = bVar2 & 0xf;
    }
    *(byte *)(iVar4 + 0xb10) = bVar2;
    if (1 < param_3) {
      uVar1 = __aeabi_uidiv(*(undefined4 *)(param_2 + 4),(uint)*(byte *)(iVar3 + 0x1041a) << 5,
                            param_3,iVar3 + 0x10400,param_4);
      if (uVar1 < 0x10000) {
        *(uint *)(iVar4 + 0xb14) = uVar1;
      }
      else {
        *(undefined4 *)(iVar4 + 0xb14) = 0xffff;
      }
    }
    if (2 < param_3) {
      uVar1 = __aeabi_uidiv(*(undefined4 *)(param_2 + 8),(uint)*(byte *)(iVar3 + 0x1041a) << 5);
      if (uVar1 < 0x10000) {
        *(uint *)(iVar4 + 0xb18) = uVar1;
      }
      else {
        *(undefined4 *)(iVar4 + 0xb18) = 0xffff;
      }
    }
  }
  return;
}
