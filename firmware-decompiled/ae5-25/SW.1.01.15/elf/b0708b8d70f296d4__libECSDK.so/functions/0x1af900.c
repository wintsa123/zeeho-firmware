// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_001af900
// 地址：0x1af900
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001af900(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  if (param_1[2] != 0) {
    puVar4 = *(undefined4 **)(param_1[2] + 8);
    param_1[2] = (int)puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      return *puVar4;
    }
  }
  iVar3 = param_1[1];
  iVar5 = ((int *)*param_1)[4];
  if (iVar3 < iVar5) {
    iVar1 = *(int *)*param_1;
    puVar4 = *(undefined4 **)(iVar1 + iVar3 * 0x10);
    piVar2 = (int *)(iVar1 + iVar3 * 0x10);
    while( true ) {
      if (puVar4 != (undefined4 *)0x0) {
        param_1[1] = iVar3 + 1;
        param_1[2] = (int)puVar4;
        return *puVar4;
      }
      iVar3 = iVar3 + 1;
      if (iVar5 == iVar3) break;
      piVar2 = piVar2 + 4;
      puVar4 = (undefined4 *)*piVar2;
    }
  }
  return 0;
}
