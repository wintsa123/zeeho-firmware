// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_00060d88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00060e10
// 地址：0x60e10
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00060e10(int param_1,void *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_1 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 8);
    puVar4 = (undefined4 *)0x0;
    while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
      iVar1 = memcmp(puVar3 + 1,param_2,6);
      puVar2 = (undefined4 *)*puVar3;
      if (iVar1 == 0) {
        if (puVar4 == (undefined4 *)0x0) {
          *(undefined4 **)(param_1 + 8) = puVar2;
        }
        else {
          *puVar4 = puVar2;
        }
        FUN_00060d88(puVar3);
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        return 1;
      }
      puVar4 = puVar3;
    }
  }
  return 0;
}
