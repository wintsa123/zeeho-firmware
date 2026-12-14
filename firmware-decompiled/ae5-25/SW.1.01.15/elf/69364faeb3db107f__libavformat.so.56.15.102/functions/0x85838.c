// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_strcasecmp，操作全局量 DAT_000c61cc、DAT_000c61d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00085838
// 地址：0x85838
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00085838(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;

  iVar4 = 0;
  puVar3 = &DAT_000c61cc;
  while ((iVar2 = av_strcasecmp(param_1,puVar3), iVar2 != 0 || (*(int *)(puVar3 + 8) != param_2))) {
    piVar1 = (int *)(puVar3 + 0x18);
    puVar3 = puVar3 + 0x1c;
    iVar4 = iVar4 + 1;
    if (*piVar1 < 0) {
      return 0;
    }
  }
  return (&DAT_000c61d8)[iVar4 * 7];
}
