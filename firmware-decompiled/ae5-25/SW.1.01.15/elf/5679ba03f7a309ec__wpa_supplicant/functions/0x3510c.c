// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_0003510c
// 地址：0x3510c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0003510c(int param_1,int param_2,void *param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  char *__s;

  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0xf0);
  if ((*(byte *)(param_1 + 4) & 8) == 0) {
    iVar3 = 5;
  }
  else {
    iVar3 = 10;
  }
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 0x18));
    iVar3 = iVar3 + 4 + sVar1;
  }
  iVar3 = FUN_0002be8c(8,iVar3 + (*(int *)(iVar4 + 0x10) + 2) * 2);
  if (iVar3 == 0) {
    FUN_00020f40();
  }
  else {
    FUN_0002c3c0(iVar3,param_2);
    if ((int)((uint)*(byte *)(param_1 + 4) << 0x1c) < 0) {
      FUN_00035088(iVar3,0x1019);
      FUN_00035088(iVar3,1);
      puVar2 = (undefined1 *)FUN_00020f7a(iVar3,1);
      *puVar2 = 2;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_00035088(iVar3,0x1015);
      sVar1 = strlen(*(char **)(param_1 + 0x18));
      FUN_00035088(iVar3,sVar1 & 0xffff);
      __s = *(char **)(param_1 + 0x18);
      sVar1 = strlen(__s);
      FUN_0003509a(iVar3,__s,sVar1);
    }
    if (param_2 == 0) {
      FUN_00035088(iVar3,0x1013);
      FUN_00035088(iVar3,(*(uint *)(iVar4 + 0x10) & 0x7fff) << 1);
      FUN_0003509a(iVar3,param_3,*(undefined4 *)(iVar4 + 0x10));
      FUN_0003509a(iVar3,param_4,*(undefined4 *)(iVar4 + 0x10));
      memcpy((void *)(param_1 + 0x6a),param_3,*(size_t *)(iVar4 + 0x10));
    }
    else if (param_2 == 4) {
      FUN_00035088(iVar3,0x1012);
      FUN_00035088(iVar3,2);
      FUN_00035088(iVar3,*(undefined2 *)(iVar4 + 0x18));
    }
  }
  return iVar3;
}
