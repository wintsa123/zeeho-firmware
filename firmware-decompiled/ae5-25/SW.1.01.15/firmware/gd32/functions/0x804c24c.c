// 功能：功能未能确认；可见复制字节；检查 (int *)param_2[0xd] == param_2 + 0x11。
// 名称：FUN_0804c24c
// 地址：0x804c24c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0804c24c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if ((int *)param_2[0xd] == param_2 + 0x11) {
    iVar1 = FUN_0804b12c(param_1,0x400);
    if (iVar1 != 0) {
      param_2[0xe] = 0x400;
      param_2[0xd] = iVar1;
      *(undefined1 *)(iVar1 + 0x3ff) = *(undefined1 *)((int)param_2 + 0x46);
      *(undefined1 *)(iVar1 + 0x3fe) = *(undefined1 *)((int)param_2 + 0x45);
      *(char *)(iVar1 + 0x3fd) = (char)param_2[0x11];
      *param_2 = iVar1 + 0x3fd;
      return 0;
    }
  }
  else {
    iVar2 = param_2[0xe];
    iVar1 = FUN_0804c8d4(param_1,(int *)param_2[0xd],iVar2 << 1);
    if (iVar1 != 0) {
      FUN_0802028c(iVar1 + iVar2,iVar1,iVar2);
      param_2[0xd] = iVar1;
      param_2[0xe] = iVar2 << 1;
      *param_2 = iVar1 + iVar2;
      return 0;
    }
  }
  return 0xffffffff;
}
