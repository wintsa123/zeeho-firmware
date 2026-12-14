// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34，使用字符串 "P2P: Use %u ms search delay due to concurrent…"，并访问全局量 LAB_000508e4，根据条件分支处理。
// 名称：FUN_000508c8
// 地址：0x508c8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000508c8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if ((uint)param_1[0x70] < 4) {
    for (puVar2 = *(undefined4 **)(param_1[1] + 0x18); puVar2 != (undefined4 *)(param_1[1] + 0x18);
        puVar2 = (undefined4 *)*puVar2) {
      if ((puVar2 + -2 != param_1) && (3 < (uint)puVar2[0x6e])) {
        FUN_00020a34(param_1,2,
                     "P2P: Use %u ms search delay due to concurrent operation on interface %s",
                     *(undefined4 *)(param_1[0x33] + 0x2c8),puVar2 + 0x12,param_2);
        goto LAB_000508e4;
      }
    }
    uVar1 = 0;
  }
  else {
    FUN_00020a34(param_1,2,"P2P: Use %u ms search delay due to concurrent operation",
                 *(undefined4 *)(param_1[0x33] + 0x2c8),param_1,param_2);
LAB_000508e4:
    uVar1 = *(undefined4 *)(param_1[0x33] + 0x2c8);
  }
  return uVar1;
}
