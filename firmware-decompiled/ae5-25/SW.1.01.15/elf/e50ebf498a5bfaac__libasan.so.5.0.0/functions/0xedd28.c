// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3aa8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000edd28
// 地址：0xedd28
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000edd28(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  FUN_000e3aa8(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 0x40);
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + uVar3 * 4);
      uVar3 = uVar3 + 1;
      if (iVar1 != 0) {
        (*param_2)(iVar1,param_3);
        uVar2 = *(uint *)(param_1 + 0x40);
      }
    } while (uVar3 < uVar2);
  }
  return;
}
