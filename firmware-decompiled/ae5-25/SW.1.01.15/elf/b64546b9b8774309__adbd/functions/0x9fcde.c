// 功能：功能未能确认；根据 iVar1 分派处理分支。
// 名称：FUN_0009fcde
// 地址：0x9fcde
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009fcde(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0002c2a0(*param_1);
  if (iVar1 == 0x312) {
    return *(undefined4 *)(param_1[1] + 0xc);
  }
  if (iVar1 < 0x313) {
    if (iVar1 < 0x1b) {
      if (0x15 < iVar1) {
        switch(iVar1) {
        case 0x16:
          return *(undefined4 *)(param_1[1] + 8);
        case 0x17:
          return *(undefined4 *)(param_1[1] + 0xc);
        case 0x19:
          return *(undefined4 *)(param_1[1] + 8);
        case 0x1a:
          return *(undefined4 *)(param_1[1] + 4);
        }
      }
    }
    else if (iVar1 == 0xcd) {
      return *(undefined4 *)(param_1[1] + 0x14);
    }
  }
  FUN_00020326(0x2e,0x82,0x98,"cms_lib.c",0x110);
  return 0;
}
