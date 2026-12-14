// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055424、FUN_00095516、FUN_00055ab0，使用字符串 "%d"，并访问全局量 DAT_000d9ac8，根据条件分支处理。
// 名称：FUN_00055ae0
// 地址：0x55ae0
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00055ae0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;

  FUN_00055424(param_1,param_1);
  piVar2 = (int *)FUN_00095516();
  iVar5 = *piVar2;
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 4) << 0x16 < 0) {
      (**(code **)(iVar5 + 0xc))(0);
    }
    if (-1 < *(int *)(iVar5 + 4) << 0x1a) {
      if ((iVar5 == DAT_000d9ac8 + 0x118) && (*(int *)(iVar5 + 8) == DAT_000d9ac8 + 0x14c)) {
        FUN_00055ab0(DAT_000d9ac8 + 0x153,0xd,"%d",*(undefined4 *)(DAT_000d9ac8 + 0x148));
      }
      pcVar3 = *(char **)(iVar5 + 8);
      do {
        pcVar4 = pcVar3 + 1;
        cVar1 = *pcVar3;
        if (cVar1 == '\0') {
          return pcVar3;
        }
        pcVar3 = pcVar4;
      } while (cVar1 != '=');
      return pcVar4;
    }
  }
  return (char *)0x0;
}
