// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_001a59a4
// 地址：0x1a59a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a59a4(int *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;

  sVar1 = strlen(param_2);
  iVar2 = *param_1;
  if (((int)((uint)*(byte *)(param_1 + 0x95) << 0x1a) < 0) &&
     ((int)((uint)*(byte *)(iVar2 + 0xa6c) << 0x1b) < 0)) {
    piVar3 = *(int **)(iVar2 + 0x65c);
  }
  else {
    piVar3 = *(int **)(iVar2 + 0x658);
  }
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar2 = FUN_001af08c(*piVar3,param_2,sVar1);
    if ((iVar2 != 0) && (*(byte *)(*piVar3 + sVar1) - 0x3a < 2)) break;
    piVar3 = (int *)piVar3[1];
  }
  return *piVar3;
}
