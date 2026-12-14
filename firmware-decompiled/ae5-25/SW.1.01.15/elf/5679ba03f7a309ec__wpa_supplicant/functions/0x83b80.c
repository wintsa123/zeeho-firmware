// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084510、FUN_00084514、FUN_0008567c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083b80
// 地址：0x83b80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083b80(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((param_1 != 0) && (*(undefined4 *)(param_1 + 0x98) = param_2, param_3 != (undefined4 *)0x0)) {
    *(undefined4 *)(param_1 + 0xc0) = *param_3;
    *(undefined4 *)(param_1 + 0xc4) = param_3[1];
    *(undefined4 *)(param_1 + 200) = param_3[2];
    *(undefined4 *)(param_1 + 0xcc) = param_3[3];
    uVar1 = param_3[6];
    *(undefined4 *)(param_1 + 0xd8) = uVar1;
    if (*(int *)(param_1 + 0x94) != 0) {
      FUN_00084510(*(int *)(param_1 + 0x94),param_3[2],param_3,uVar1,param_4);
      FUN_00084514(*(undefined4 *)(param_1 + 0x94),param_3[3]);
      FUN_0008567c(*(undefined4 *)(param_1 + 0x94),param_3[4]);
      *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xdc) = param_3[5];
      return;
    }
  }
  return;
}
