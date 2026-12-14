// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000979b0、FUN_00097a02、FUN_000636b4、FUN_000812cc，使用字符串 "oneline"，并访问全局量 LAB_0006b36e，根据条件分支处理。
// 名称：FUN_0006b338
// 地址：0x6b338
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006b338(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  int extraout_r3;
  undefined4 *puVar3;

  while( true ) {
    pcVar2 = (char *)*param_1;
    puVar3 = param_1;
    if ((pcVar2 == (char *)0x0) || (*pcVar2 != '-')) goto LAB_0006b36e;
    puVar3 = param_1 + 1;
    if (pcVar2[1] == '-') {
      if (pcVar2[2] == '\0') goto LAB_0006b36e;
      pcVar2 = pcVar2 + 2;
    }
    else {
      pcVar2 = pcVar2 + 1;
    }
    iVar1 = FUN_000979b0("oneline",pcVar2);
    if (iVar1 < 0) break;
    if (iVar1 == 0) {
      DAT_000d9bf8 = 1;
      param_1 = puVar3;
    }
    else {
      if (iVar1 == 1) {
        if (param_1[1] == 0) break;
        iVar1 = FUN_00097a02(&DAT_000b54c1);
        if (iVar1 < 0) {
          FUN_000636b4(param_1[1],"family");
          iVar1 = extraout_r3;
          goto LAB_0006b3b0;
        }
      }
      else {
LAB_0006b3b0:
        iVar1 = iVar1 + -2;
        puVar3 = param_1;
      }
      DAT_000da64a = (&DAT_000b5345)[iVar1];
      param_1 = puVar3 + 1;
    }
  }
  FUN_000812cc();
LAB_0006b36e:
  if (DAT_000d9bf8 == 0) {
    DAT_000da649 = 10;
  }
  else {
    DAT_000da649 = 0x5c;
  }
  return puVar3;
}
