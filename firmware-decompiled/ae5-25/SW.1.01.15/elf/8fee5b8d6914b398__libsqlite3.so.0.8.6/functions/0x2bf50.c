// 功能：功能未能确认；检查函数指针 DAT_0009a248 是否为空。
// 名称：FUN_0002bf50
// 地址：0x2bf50
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0002bf50(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  iVar4 = param_1[10];
  if (param_1[0x1b] == 0) {
    *(int *)(iVar3 + 0x34) = iVar4;
    if ((iVar4 == 0) && (*(int *)(iVar3 + 0xf4) == 0)) {
      return 0;
    }
    FUN_000277f0(iVar3,iVar4);
    return iVar4;
  }
  *(char *)(iVar3 + 0x46) = *(char *)(iVar3 + 0x46) + '\x01';
  if (DAT_0009a248 != (code *)0x0) {
    (*DAT_0009a248)();
    param_2 = extraout_r1;
  }
  iVar1 = *(int *)(iVar3 + 0xf4);
  if (iVar1 == 0) {
    iVar1 = FUN_0001d698(iVar3,param_2,0x28,0);
    if (iVar1 == 0) {
      *(undefined4 *)(iVar3 + 0xf4) = 0;
      goto LAB_0002bf88;
    }
    iVar2 = param_1[0x1b];
    *(int *)(iVar1 + 0x20) = iVar3;
    *(undefined2 *)(iVar1 + 8) = 1;
    *(int *)(iVar3 + 0xf4) = iVar1;
  }
  else {
    iVar2 = param_1[0x1b];
  }
  FUN_0002bce4(iVar1,iVar2,0xffffffff,1,0xffffffff);
LAB_0002bf88:
  if (DAT_0009a24c != (code *)0x0) {
    (*DAT_0009a24c)();
  }
  *(int *)(iVar3 + 0x34) = iVar4;
  *(char *)(iVar3 + 0x46) = *(char *)(iVar3 + 0x46) + -1;
  return iVar4;
}
