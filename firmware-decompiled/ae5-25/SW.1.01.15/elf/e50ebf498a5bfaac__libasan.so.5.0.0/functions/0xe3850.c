// 功能：功能未能确认；函数体调用了 FUN_000e11f0、FUN_000e2c34。
// 名称：FUN_000e3850
// 地址：0xe3850
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_000e3850(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_24 [8];

  if (DAT_00189aac == '\0') {
    DAT_00189aac = '\x01';
    iVar2 = FUN_000e11f0("/proc/self/environ",&DAT_00189ab0,auStack_24,&DAT_00189ab4,0x4000000,0);
    if (iVar2 == 0) {
      DAT_00189ab0 = (char *)0x0;
      return (char *)0x0;
    }
  }
  if ((DAT_00189ab0 != (char *)0x0) && (DAT_00189ab4 != 0)) {
    iVar2 = FUN_000e2c34(param_1);
    cVar1 = *DAT_00189ab0;
    pcVar5 = DAT_00189ab0;
    while ((cVar1 != '\0' &&
           (iVar4 = FUN_000e2970(pcVar5,0,DAT_00189ab4 - ((int)pcVar5 - (int)DAT_00189ab0)),
           iVar4 != 0))) {
      iVar3 = FUN_000e29c0(pcVar5,param_1,iVar2);
      if ((iVar3 == 0) && (pcVar5[iVar2] == '=')) {
        return pcVar5 + iVar2 + 1;
      }
      cVar1 = *(char *)(iVar4 + 1);
      pcVar5 = (char *)(iVar4 + 1);
    }
  }
  return (char *)0x0;
}
