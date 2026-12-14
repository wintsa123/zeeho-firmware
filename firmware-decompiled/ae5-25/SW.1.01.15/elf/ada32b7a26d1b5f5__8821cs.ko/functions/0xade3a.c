// 功能：实现 hal_mpt_SetSingleCarrierTx：设置、写入或发送数据；调用 rtw_hal_read_bbreg、rtw_hal_write_bbreg、rtw_msleep_os，操作全局量 LAB_000adf0c、LAB_000ade64，根据条件分支处理，读写参数对象字段。
// 名称：hal_mpt_SetSingleCarrierTx
// 地址：0xade3a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_SetSingleCarrierTx(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;

  *(char *)(param_1 + 0x368f) = (char)param_2;
  if (param_2 != 0) {
    iVar2 = rtw_hal_read_bbreg(param_1,0x800,0x2000000);
    if (iVar2 == 0) {
      rtw_hal_write_bbreg(param_1,0x800,0x2000000,1);
    }
    rtw_hal_write_bbreg(param_1,0xa00,3,0);
    rtw_hal_write_bbreg(param_1,0xa00,8,1);
    cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
    uVar3 = (uint)(byte)(cVar1 - 6);
    if (uVar3 < 0x20) {
      if ((0xe003fe3fU >> uVar3 & 1) == 0) {
LAB_000adf0c:
        rtw_hal_write_bbreg(param_1,0xd00,0x70000000,2);
        return;
      }
    }
    else if (7 < (byte)(cVar1 - 0x2aU)) goto LAB_000adf0c;
    rtw_hal_write_bbreg(param_1,0x914,0x70000,2);
    return;
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  uVar3 = (uint)(byte)(cVar1 - 6);
  if (uVar3 < 0x20) {
    if ((0xe003fe3fU >> uVar3 & 1) != 0) {
LAB_000ade64:
      rtw_hal_write_bbreg(param_1,0x914,0x70000,0);
      goto LAB_000ade74;
    }
  }
  else if ((byte)(cVar1 - 0x2aU) < 8) goto LAB_000ade64;
  rtw_hal_write_bbreg(param_1,0xd00,0x70000000,0);
LAB_000ade74:
  rtw_msleep_os(10);
  rtw_hal_write_bbreg(param_1,0x100,0x100,0);
  rtw_hal_write_bbreg(param_1,0x100,0x100,1);
  return;
}
