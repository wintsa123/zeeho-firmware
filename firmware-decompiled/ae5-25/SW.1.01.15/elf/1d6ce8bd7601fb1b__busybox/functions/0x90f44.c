// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_00097564，读写参数对象字段，返回处理结果。
// 名称：FUN_00090f44
// 地址：0x90f44
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00090f44(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  puVar1 = (undefined4 *)FUN_000976be(param_2);
  iVar4 = *param_1;
  iVar5 = param_1[1];
  iVar2 = FUN_00097564(*(undefined4 *)(iVar4 + iVar5 * 4),(param_1[2] + 2) * 4);
  iVar3 = param_1[2];
  *(int *)(iVar4 + iVar5 * 4) = iVar2;
  param_1[2] = iVar3 + 1;
  *(undefined4 **)(iVar2 + iVar3 * 4) = puVar1;
  *(undefined4 *)(iVar2 + iVar3 * 4 + 4) = 0;
  iVar2 = param_1[3];
  *puVar1 = param_3;
  *(char *)(puVar1 + 1) = (char)iVar2;
  *(undefined1 *)(param_1 + 3) = 0;
  return puVar1;
}
