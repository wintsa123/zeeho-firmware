// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0002b22e
// 地址：0x2b22e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0002b22e(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00022ea8(*param_2);
  iVar2 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar2 + 0xb) < '\0') {
      iVar1 = FUN_0002b222(*(uint *)(iVar2 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_0002b222(*(undefined4 *)(iVar2 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar2 = *param_2;
      memcpy((void *)(*(int *)(iVar1 + 0xc) + iVar1),(void *)(iVar2 + *(int *)(iVar2 + 0xc)),
             *(int *)(iVar2 + 4) << 2);
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar2;
  }
  return param_1;
}
