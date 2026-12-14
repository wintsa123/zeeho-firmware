// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb48、FUN_000311e4、strlen、FUN_000311a8，操作全局量 LAB_0001d130、LAB_0001d120，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d0f8
// 地址：0x1d0f8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_0001d0f8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  byte bVar5;
  int local_1c [2];

  local_1c[0] = *(int *)(param_1 + 4);
  iVar1 = FUN_0002fb48(local_1c);
  if (iVar1 == 0) {
    return 0;
  }
  bVar5 = 0;
  do {
    while( true ) {
      iVar4 = *(int *)(iVar1 + 8);
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == local_1c[0]) break;
      if (*(int *)(iVar4 + 4) == 2) goto LAB_0001d130;
LAB_0001d120:
      if (iVar1 == 0) {
        return bVar5;
      }
    }
    if (*(int *)(iVar4 + 4) != 2) {
      return bVar5;
    }
    iVar1 = 0;
LAB_0001d130:
    if ((int)((uint)*(byte *)(iVar4 + 0x10) << 0x1f) < 0) {
      iVar2 = FUN_000311e4(param_2);
      if ((iVar2 != 0) &&
         (sVar3 = strlen(*(char **)(iVar4 + 0xc)),
         *(char *)(*param_2 + sVar3) == '\0' || *(char *)(*param_2 + sVar3) == '.'))
      goto LAB_0001d154;
      goto LAB_0001d120;
    }
    if (*(int *)(iVar4 + 0xc) == 0) {
LAB_0001d154:
      bVar5 = *(byte *)(iVar4 + 8);
    }
    else {
      iVar2 = FUN_000311a8(param_2);
      if (iVar2 == 0) goto LAB_0001d120;
      bVar5 = *(byte *)(iVar4 + 8);
    }
    bVar5 = bVar5 & 1;
    if (iVar1 == 0) {
      return bVar5;
    }
  } while( true );
}
