// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000208ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002abe8
// 地址：0x2abe8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002abe8(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  FUN_000208ec(param_1 + 0x10);
  uVar4 = *(uint *)(param_1 + 0x40);
  if (uVar4 != 0) {
    uVar2 = 0;
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x5c) + uVar2 * 4);
      if (iVar3 != 0) {
        iVar1 = (*param_2)(iVar3,param_3);
        if (iVar1 != 0) {
          return iVar3;
        }
        uVar4 = *(uint *)(param_1 + 0x40);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar4);
  }
  return 0;
}
