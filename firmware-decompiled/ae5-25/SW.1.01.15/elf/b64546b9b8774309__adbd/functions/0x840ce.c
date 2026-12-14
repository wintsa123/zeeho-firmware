// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0002a054、FUN_0003fe3e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000840ce
// 地址：0x840ce
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000840ce(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_20;
  int local_c;

  uVar2 = *(undefined4 *)(param_2 + 4);
  iVar3 = param_2;
  if ((*(uint *)(param_2 + 0xc) & 0x400) != 0) {
    local_c = FUN_00040112(uVar2);
    while (local_c = local_c + -1, iVar3 = param_2, -1 < local_c) {
      puVar1 = (undefined4 *)FUN_00040136(uVar2,local_c);
      if ((*(uint *)*puVar1 & 3) != 0) {
        *(int *)(puVar1[1] + 8) = *(int *)(puVar1[1] + 8) + -1;
        FUN_0002a054(puVar1);
        FUN_0003fe3e(uVar2,local_c);
      }
    }
  }
  do {
    local_20 = iVar3;
    uVar2 = *(undefined4 *)(local_20 + -0xc);
    local_c = FUN_00040112(uVar2);
    while (local_c = local_c + -1, -1 < local_c) {
      iVar3 = FUN_00040136(uVar2,local_c);
      if (*(int *)(iVar3 + 8) == 0) {
        *(int *)(*(int *)(iVar3 + 4) + 8) = *(int *)(*(int *)(iVar3 + 4) + 8) + -1;
        FUN_0002a054(iVar3);
        FUN_0003fe3e(uVar2,local_c);
      }
    }
    if ((*(int *)(local_20 + -8) != 0) && (*(int *)(*(int *)(local_20 + -8) + 8) == 0)) {
      if (*(int *)(*(int *)(local_20 + -8) + 4) != 0) {
        iVar3 = *(int *)(*(int *)(local_20 + -8) + 4);
        *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
      }
      FUN_0002a054(*(undefined4 *)(local_20 + -8));
      *(undefined4 *)(local_20 + -8) = 0;
    }
    iVar3 = local_20 + -0x10;
  } while (local_20 + -0x10 != *param_1);
  if (*(int *)(local_20 + -8) == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
