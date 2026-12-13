// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_00025aa4
// 地址：0x25aa4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00025aa4(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    iVar3 = 0x30;
  }
  else {
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar2 = *(int *)(param_1 + 4);
      iVar3 = 0x1c;
      goto joined_r0x00025ac2;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar3 = 0xc;
    }
    else {
      iVar3 = 0x1c;
    }
  }
  iVar2 = *(int *)(param_1 + 4);
joined_r0x00025ac2:
  if ((iVar2 << 0x15 < 0) || (*(char **)(param_1 + 8) == (char *)0x0)) {
    return iVar3 + 7U & 0xfffffff8;
  }
  sVar1 = strlen(*(char **)(param_1 + 8));
  return iVar3 + (sVar1 & 0x3fffffff) + 8 & 0xfffffff8;
}
