// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、method，使用字符串 "EAP: deinitialize previously used EAP method …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083f00
// 地址：0x83f00
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083f00(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xd8) = 0;
  if ((*(int *)(param_1 + 0x50) != 0) && (*(int *)(param_1 + 0x60) != 0)) {
    FUN_000204c8(2,"EAP: deinitialize previously used EAP method (%d, %s) at %s",
                 *(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 0x50) + 8),param_2,
                 param_2,param_3);
    (**(code **)(*(int *)(param_1 + 0x50) + 0x10))(param_1,*(undefined4 *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}
