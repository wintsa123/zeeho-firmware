// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033c006
// 地址：0x33c006
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0033c006(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint unaff_r7;

  if (param_2 == 3) {
    if (*(char *)(param_1 + 0x44) == '\0') {
      unaff_r7 = (uint)*(ushort *)(param_1 + 0x46);
      if (unaff_r7 == 0) {
        *(undefined2 *)(param_1 + 0x46) = 1;
      }
      else {
        *(undefined2 *)(param_1 + 0x46) = 0;
      }
    }
    else {
      unaff_r7 = (uint)(*(short *)(param_1 + 0x46) == 0);
    }
  }
  iVar2 = *(int *)(param_3 + 0xc);
  FUN_00328360(param_2,*(int *)(param_3 + 4) + iVar2,*(int *)(param_3 + 8) - iVar2 & 0xffff,iVar2,
               param_4);
  *(undefined1 *)(param_1 + 0x49) = 0;
  if (param_2 == 3) {
    FUN_00327fac(*(undefined4 *)(param_3 + 4));
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined1 *)(unaff_r7 + param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x44) = 0;
    if (*(int *)((uint)*(ushort *)(param_1 + 0x46) * 0x18 + param_1 + 0x18) == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    FUN_00327fac(*(undefined4 *)(param_3 + 4));
    FUN_00327fb0(param_3);
    iVar2 = FUN_00327d6c(*(undefined4 *)(param_1 + 8));
    if (iVar2 == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (bVar1) {
    FUN_0033bf8a();
  }
  return 0;
}
