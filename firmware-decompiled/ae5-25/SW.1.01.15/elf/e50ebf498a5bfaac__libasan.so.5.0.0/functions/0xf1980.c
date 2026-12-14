// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ef8d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000f1980
// 地址：0xf1980
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000f1980(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar1 = (uint)*(ushort *)(param_1 + 3);
  if (uVar1 != 0) {
    uVar3 = 0;
    do {
      iVar2 = uVar3 * 0x20;
      uVar3 = uVar3 + 1;
      iVar4 = param_1[2] + iVar2;
      if (((*(int *)(iVar4 + 0x18) << 0x1e < 0) && (*(int *)(param_1[2] + iVar2) == 1)) &&
         (*(int *)(iVar4 + 0x14) != 0)) {
        iVar2 = *param_1 + *(int *)(iVar4 + 8);
        FUN_000ef8d0(iVar2,*(int *)(iVar4 + 0x14) + iVar2,param_3);
        uVar1 = (uint)*(ushort *)(param_1 + 3);
      }
    } while (uVar3 < uVar1);
  }
  return 0;
}
