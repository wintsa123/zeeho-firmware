// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x2a8 处的操作。
// 名称：FUN_0003d430
// 地址：0x3d430
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003d430(int param_1,int param_2)

{
  int iVar1;
  byte local_11 [5];

  local_11[0] = 0;
  iVar1 = FUN_0001cdd8(param_2,0);
  if (((iVar1 != 0) || (iVar1 = FUN_00056f80(param_1,param_2,0), iVar1 == 0)) &&
     (iVar1 = FUN_0001ccf4(param_1,0,0,local_11), iVar1 == 0)) {
    *(byte *)(param_2 + 0x2b6) = *(byte *)(param_2 + 0x2b6) & 0xfe | local_11[0] & 1;
    if (*(int *)(param_2 + 0x290) != 4) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x290) = 4;
    }
    if ((int)((uint)*(byte *)(param_2 + 0x2b6) << 0x1f) < 0) {
      *(byte *)(param_2 + 0x2b6) = *(byte *)(param_2 + 0x2b6) & 0xfd;
      *(byte *)(param_2 + 0x1b3) = *(byte *)(param_2 + 0x1b3) | 0x10;
      *(undefined ***)(param_2 + 0x1b4) = &PTR_s_POP3S_000748ac;
      *(undefined2 *)(param_2 + 0x2a8) = 0;
      *(undefined2 *)(param_2 + 0x2ac) = 0;
      iVar1 = FUN_0003cdc0(param_1,param_2 + 0x248,"%s",&DAT_0005d900);
      if (iVar1 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x290) = 2;
      }
    }
  }
  return;
}
