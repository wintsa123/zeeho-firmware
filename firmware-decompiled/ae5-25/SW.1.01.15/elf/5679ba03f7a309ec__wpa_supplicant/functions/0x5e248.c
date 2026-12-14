// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005e248
// 地址：0x5e248
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005e248(int param_1)

{
  int iVar1;
  int *piVar2;

  for (piVar2 = *(int **)(param_1 + 0x14); piVar2 != (int *)(param_1 + 0x14);
      piVar2 = (int *)*piVar2) {
    iVar1 = memcmp((undefined4 *)(param_1 + 0x5d9),piVar2 + 8,6);
    if ((iVar1 == 0) && (*(short *)(piVar2 + 0x181) != 0)) {
      if ((piVar2[0x182] & 0x4000U) == 0) {
        *(undefined2 *)(piVar2 + 0x181) = 0;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x5d8) = 0;
  *(undefined4 *)(param_1 + 0x5d9) = 0;
  *(undefined2 *)(param_1 + 0x5dd) = 0;
  *(undefined4 *)(param_1 + 0x5e0) = 0;
  *(undefined4 *)(param_1 + 0x5e4) = 0;
  return;
}
