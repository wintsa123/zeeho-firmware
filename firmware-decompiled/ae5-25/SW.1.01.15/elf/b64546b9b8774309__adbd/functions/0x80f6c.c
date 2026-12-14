// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004008a、FUN_0003fc74、FUN_00040112、FUN_00040136、FUN_0002cc08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00080f6c
// 地址：0x80f6c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00080f6c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;

  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0004008a(*(undefined4 *)(param_1 + 0x1c),0x22b3b);
    }
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      uVar3 = 1;
    }
    else {
      uVar3 = FUN_0003fc74();
      *(undefined4 *)(param_1 + 0x1c) = uVar3;
      if (*(int *)(param_1 + 0x1c) == 0) {
        uVar3 = 0;
      }
      else {
        for (local_c = 0; iVar2 = FUN_00040112(param_2), local_c < iVar2; local_c = local_c + 1) {
          uVar3 = FUN_00040136(param_2,local_c);
          iVar2 = FUN_0002cc08(uVar3);
          if (iVar2 == 0) {
            return 0;
          }
          iVar1 = FUN_0003ffa8(*(undefined4 *)(param_1 + 0x1c),iVar2);
          if (iVar1 == 0) {
            FUN_00022b3a(iVar2);
            return 0;
          }
        }
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x80;
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}
