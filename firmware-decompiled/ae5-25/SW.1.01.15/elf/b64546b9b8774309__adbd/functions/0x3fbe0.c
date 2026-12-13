// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0003fbe0
// 地址：0x3fbe0
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0003fbe0(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_0003fc84(param_1[4]);
  if ((piVar1 == (int *)0x0) ||
     (iVar2 = FUN_00029ee4(piVar1[1],param_1[3] << 2,"stack.c",0x62), iVar2 == 0)) {
    if (piVar1 != (int *)0x0) {
      FUN_000400e2(piVar1);
    }
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = iVar2;
    *piVar1 = *param_1;
    memcpy((void *)piVar1[1],(void *)param_1[1],*param_1 << 2);
    piVar1[2] = param_1[2];
    piVar1[3] = param_1[3];
    piVar1[4] = param_1[4];
  }
  return piVar1;
}
