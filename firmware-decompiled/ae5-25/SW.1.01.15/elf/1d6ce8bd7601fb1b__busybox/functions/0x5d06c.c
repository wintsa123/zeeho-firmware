// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ba20、FUN_0009d060、FUN_000974c8，使用字符串 "%.6s,"，并访问全局量 DAT_000a3d92，根据条件分支处理。
// 名称：FUN_0005d06c
// 地址：0x5d06c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined * FUN_0005d06c(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 auStack_a0 [124];

  puVar2 = auStack_a0;
  iVar3 = 0;
  do {
    puVar4 = &DAT_000a3d92 + iVar3;
    iVar1 = FUN_0008ba20(param_1,puVar4,6);
    if (iVar1 == 0) {
      return &DAT_000a3d90 + iVar3;
    }
    iVar3 = iVar3 + 0x14;
    iVar1 = FUN_0009d060(puVar2,"%.6s,",puVar4);
    puVar2 = puVar2 + iVar1;
  } while (iVar3 != 0x154);
  puVar2[-1] = 0;
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("bad -o argument \'%s\', supported arguments: %s",param_1,auStack_a0);
}
