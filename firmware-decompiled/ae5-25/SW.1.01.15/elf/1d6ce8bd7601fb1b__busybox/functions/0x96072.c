// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097564，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00096072
// 地址：0x96072
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00096072(int *param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar3 = param_1[6];
  if (iVar3 < 0x400) {
    if (iVar3 <= param_3) {
      param_1[6] = param_3 + 1;
      iVar5 = (param_3 + 1) * 2;
      iVar2 = FUN_00097564(*param_1,iVar5);
      *param_1 = iVar2;
      for (puVar4 = (undefined2 *)(iVar2 + iVar3 * 2); puVar4 != (undefined2 *)(iVar2 + iVar5 + -2);
          puVar4 = puVar4 + 1) {
        *puVar4 = 0xffff;
      }
    }
    uVar1 = 0;
    *(undefined2 *)(*param_1 + param_3 * 2) = param_2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
