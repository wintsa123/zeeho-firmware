// 功能：功能未能确认；函数体调用了 FUN_000204c8。
// 名称：FUN_00083d64
// 地址：0x83d64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083d64(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x30) != 5)) {
    return;
  }
  FUN_000204c8(2,"EAPOL: txStart",param_3,5,5);
  (**(code **)(*(int *)(param_1 + 0xdc) + 0x20))
            (*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x18),1,&DAT_00157976,0);
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  return;
}
