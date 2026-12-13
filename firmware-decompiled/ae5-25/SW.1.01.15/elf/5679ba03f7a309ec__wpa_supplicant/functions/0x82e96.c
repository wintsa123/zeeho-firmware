// 功能：功能未能确认；函数体调用了 FUN_000204c8。
// 名称：FUN_00082e96
// 地址：0x82e96
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00082e96(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"EAPOL: txLogoff",param_3,param_4,param_4);
  (**(code **)(*(int *)(param_1 + 0xdc) + 0x20))
            (*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x18),2,&DAT_00157976,0);
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  return;
}
