// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、TNC_IMC_NotifyConnectionChange，使用字符串 "TNC: Calling TNC_IMC_NotifyConnectionChange(%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007d34e
// 地址：0x7d34e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007d34e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_000204c8(2,"TNC: Calling TNC_IMC_NotifyConnectionChange(%d) for IMC \'%s\'",param_2,
                 *(undefined4 *)(param_1 + 4),param_4);
    iVar1 = (**(code **)(param_1 + 0x2c))
                      (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_2);
    FUN_000204c8(2,"TNC: TNC_IMC_NotifyConnectionChange: %lu",iVar1);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}
