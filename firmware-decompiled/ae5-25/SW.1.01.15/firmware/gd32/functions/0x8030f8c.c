// 功能：按 ACC 事件切换通信通道。类别 1 置位请求并可从状态 3 转 4，类别 2 清除请求并按状态恢复，通知回调为 0x80311d0。
// 名称：FUN_08030f8c
// 地址：0x8030f8c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08030f8c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 1) {
    iVar1 = param_1 * 0x14c;
    *(byte *)(iVar1 + 0x20006d04) = *(byte *)(iVar1 + 0x20006d04) | 0x20;
    *(byte *)(iVar1 + 0x20006d05) = *(byte *)(iVar1 + 0x20006d05) | 1;
    if ((*(char *)(iVar1 + 0x20006df4) == '\x03') &&
       ((*(byte *)(param_1 * 0x14c + 0x20006d04) & 4) == 0)) {
      *(undefined1 *)(param_1 * 0x14c + 0x20006df4) = 4;
      uVar2 = FUN_0803124c();
      (**(code **)(_DAT_20006e00 + 8))(uVar2,4);
    }
  }
  else if (param_2 == 2) {
    iVar1 = param_1 * 0x14c;
    *(byte *)(iVar1 + 0x20006d04) = *(byte *)(iVar1 + 0x20006d04) & 0xdf;
    *(byte *)(iVar1 + 0x20006d05) = *(byte *)(iVar1 + 0x20006d05) & 0xfe;
    switch(*(undefined1 *)(iVar1 + 0x20006df4)) {
    case 4:
      *(undefined1 *)(param_1 * 0x14c + 0x20006df4) = 3;
      uVar2 = FUN_0803124c();
      (**(code **)(_DAT_20006e00 + 8))(uVar2,3);
      break;
    case 5:
      iVar1 = param_1 * 0x14c;
      *(undefined4 *)(iVar1 + 0x20006d1c) = 0;
      *(byte *)(iVar1 + 0x20006d04) = *(byte *)(iVar1 + 0x20006d04) & 0xbf;
      FUN_0803124c();
      FUN_080313ec();
      FUN_08030d28(param_1);
      break;
    case 6:
      uVar2 = FUN_0803124c();
      FUN_080313e6(uVar2,&LAB_080314b0_1);
      FUN_08030e54(param_1);
      break;
    case 8:
      *(undefined1 *)(param_1 * 0x14c + 0x20006df4) = 7;
      *(int *)(param_1 * 0x14c + 0x20006d18) =
           *(int *)(*(int *)(*(int *)(_DAT_20006e00 + 4) + param_1 * 0x10) + 0x10) + 1;
      uVar2 = FUN_0803124c();
      (**(code **)(_DAT_20006e00 + 8))(uVar2,7);
      break;
    case 9:
      iVar1 = param_1 * 0x14c;
      *(undefined4 *)(iVar1 + 0x20006d1c) = 0;
      *(byte *)(iVar1 + 0x20006d04) = *(byte *)(iVar1 + 0x20006d04) & 0xbf | 0x10;
      *(undefined1 *)(iVar1 + 0x20006df4) = 7;
      *(int *)(iVar1 + 0x20006d18) =
           *(int *)(*(int *)(*(int *)(_DAT_20006e00 + 4) + param_1 * 0x10) + 0x10) + 1;
      uVar2 = FUN_0803124c();
      (**(code **)(_DAT_20006e00 + 8))(uVar2,7);
    }
  }
  return 0;
}
