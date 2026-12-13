// 功能：功能未能确认；函数体调用了 FUN_00027954、FUN_00027e7c。
// 名称：FUN_0002798c
// 地址：0x2798c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002798c(int param_1)

{
  int iVar1;
  char cVar2;

  iVar1 = *(int *)(param_1 + 0xc);
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x117) << 0x1d)) || (*(int *)(iVar1 + 0x29c) == 0)) {
    FUN_00027954(param_1);
    return;
  }
  if ((*(byte *)(param_1 + 0xb99) & 0x40) == 0) {
    cVar2 = 'I';
  }
  else {
    cVar2 = 'A';
  }
  if (*(char *)(iVar1 + 0x2ac) == cVar2) {
    FUN_00027954(param_1,iVar1,(*(byte *)(param_1 + 0xb99) & 0x7f) >> 6);
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10c) + 8) = 1;
  FUN_00027e7c();
  return;
}
