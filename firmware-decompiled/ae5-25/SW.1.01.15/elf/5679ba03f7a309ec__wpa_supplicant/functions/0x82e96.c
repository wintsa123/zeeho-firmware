// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "EAPOL: txLogoff"，并访问全局量 DAT_00157976，读写参数对象字段。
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
