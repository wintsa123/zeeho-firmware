// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39e4、FUN_000e3a54，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000edd54
// 地址：0xedd54
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000edd54(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar6 = param_1 + 0x10;
  FUN_000e39e4(iVar6);
  uVar5 = *(uint *)(param_1 + 0x40);
  if (uVar5 != 0) {
    uVar2 = 0;
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x5c) + uVar2 * 4);
      if (iVar4 != 0) {
        iVar1 = (*param_2)(iVar4,param_3);
        if (iVar1 != 0) {
          uVar3 = *(undefined4 *)(iVar4 + 4);
          FUN_000e3a54(iVar6);
          return uVar3;
        }
        uVar5 = *(uint *)(param_1 + 0x40);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar5);
  }
  FUN_000e3a54(iVar6);
  return 0xffffffff;
}
