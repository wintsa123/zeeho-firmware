// 功能：功能未能确认；检查 DAT_000d9a98 与掩码 4 按位与的结果是否为零。
// 名称：FUN_0004568c
// 地址：0x4568c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004568c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  uint uVar2;

  if ((DAT_000d9a98 & 4) == 0) {
    thunk_FUN_0008f50c(10);
  }
  else {
    if ((int)(DAT_000d9a98 << 0x1e) < 0) {
      thunk_FUN_0008f50c(10);
LAB_000456b6:
      if (param_2 == 0) {
        *(undefined4 *)(DAT_000d9a80 + 8) = 1;
        return 0;
      }
      return 1;
    }
    pcVar1 = "%s (y/n)? ";
    if (param_2 == 0) {
      pcVar1 = "%s (n/y)? ";
    }
    FUN_0008a950(pcVar1,param_1,DAT_000d9a98 << 0x1e,"%s (n/y)? ",param_4);
    do {
      FUN_00097222();
      uVar2 = FUN_0008a7b8();
      if (uVar2 == 0xffffffff) goto LAB_000456b6;
      if (uVar2 == 10) {
        if (param_2 != 0) {
LAB_000456fc:
          FUN_0008f540(&DAT_000ace79);
          return 1;
        }
        break;
      }
      if ((uVar2 | 0x20) == 0x79) goto LAB_000456fc;
    } while ((uVar2 | 0x20) != 0x6e);
    FUN_0008f540(&DAT_000ace7e);
  }
  *(undefined4 *)(DAT_000d9a80 + 8) = 1;
  return 0;
}
