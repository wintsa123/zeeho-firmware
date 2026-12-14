// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5fb3e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e5e7ce
// 地址：0x2e5e7ce
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5e7ce(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;

  if ((0 < *(int *)(param_1 + 0x20)) && (param_4 != 0)) {
    for (iVar3 = 0; iVar3 < param_4; iVar3 = iVar3 + 1) {
      puVar2 = (undefined1 *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x28));
      while (*(int *)(param_1 + 0x2c) <= *(int *)(param_1 + 0x34) + 4) {
        do {
        } while (*(int *)(param_1 + 0x20) == 0);
        FUN_ram_02e5fb3e(param_1);
      }
      if (param_2 == 0) {
        *puVar2 = 0;
        puVar2[1] = 0;
      }
      else {
        *puVar2 = *(undefined1 *)(param_2 + iVar3 * 4);
        puVar2[1] = *(undefined1 *)(param_2 + iVar3 * 4 + 1);
      }
      if (param_3 == 0) {
        puVar2[2] = 0;
        puVar2[3] = 0;
      }
      else {
        puVar2[2] = *(undefined1 *)(param_3 + iVar3 * 4);
        puVar2[3] = *(undefined1 *)(param_3 + iVar3 * 4 + 1);
      }
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 4;
      iVar1 = *(int *)(param_1 + 0x28) + 4;
      *(int *)(param_1 + 0x28) = iVar1;
      if (*(int *)(param_1 + 0x2c) <= iVar1) {
        *(int *)(param_1 + 0x28) = iVar1 - *(int *)(param_1 + 0x2c);
      }
    }
  }
  return;
}
