// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d060、FUN_00057860，使用字符串 ""%s""，并访问全局量 DAT_000a3c68，根据条件分支处理。
// 名称：FUN_0004efb0
// 地址：0x4efb0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004efb0(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [68];

  puVar2 = *(undefined1 **)(&DAT_000a3c68 + DAT_000d9b4c * 4);
  if (3 < DAT_000d9b4c) {
    FUN_0009d060(auStack_58,"\"%s\"",*(undefined1 **)(&DAT_000a3c68 + DAT_000d9b4c * 4));
    puVar2 = auStack_58;
  }
  iVar1 = FUN_0009d060(auStack_48,"unexpected %s",puVar2);
  if (param_1 != -1) {
    puVar2 = *(undefined1 **)(&DAT_000a3c68 + param_1 * 4);
    if (3 < param_1) {
      FUN_0009d060(auStack_58,"\"%s\"",*(undefined1 **)(&DAT_000a3c68 + param_1 * 4));
      puVar2 = auStack_58;
    }
    FUN_0009d060(auStack_48 + iVar1," (expecting %s)",puVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00057860(auStack_48);
}
