// 功能：功能未能确认；可见将 120000 写入 iVar2 偏移 0x270 处的操作。
// 名称：FUN_0002645c
// 地址：0x2645c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002645c(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  *param_2 = 0;
  FUN_0001e740(iVar2,0);
  *(undefined4 *)(iVar2 + 0x270) = 120000;
  *(undefined4 *)(iVar2 + 0x274) = 0;
  iVar1 = *(int *)(*(int *)(iVar2 + 0x1b4) + 0x4c);
  *(undefined4 *)(iVar2 + 0x288) = 0x28409;
  *(undefined1 **)(iVar2 + 0x28c) = &LAB_000278d8_1;
  if (iVar1 << 0x1f < 0) {
    iVar1 = FUN_0001ccf4(param_1,0,1,param_2);
    if (iVar1 != 0) {
      return;
    }
    *(byte *)(iVar2 + 0x1b2) = *(byte *)(iVar2 + 0x1b2) | 0x10;
  }
  FUN_0003ccdc(iVar2 + 0x248);
  FUN_0003ccb0(param_1,iVar2 + 0x248);
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined1 *)(iVar1 + 0x2de) = 1;
  FUN_0003cb74(param_1,iVar1 + 0x248,0);
  *param_2 = *(char *)(iVar1 + 0x2de) == '\0';
  return;
}
