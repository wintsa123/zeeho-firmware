// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008ac2c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008abf8
// 地址：0x8abf8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008abf8(int param_1,int *param_2)

{
  uint *puVar2;
  uint *puVar1;
  undefined4 uVar3;

  uVar3 = 0;
  if (*param_2 != 0) {
    if ((uint)param_2[1] < 0xfff) {
      puVar1 = (uint *)(param_2 + 2);
      do {
        puVar2 = puVar1 + 1;
        if (0xffe < *puVar1) goto LAB_0008ac2c;
        puVar1 = puVar2;
      } while (puVar2 != (uint *)(param_2 + 0x22));
      if (((param_2[1] != 0) || (uVar3 = 0, param_2[2] != 0)) && (uVar3 = 0, param_1 != 0)) {
        uVar3 = 1;
      }
    }
    else {
LAB_0008ac2c:
      uVar3 = 0;
    }
  }
  return uVar3;
}
