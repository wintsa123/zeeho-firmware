// 功能：功能未能确认；根据 DAT_20005787 分派处理分支。
// 名称：FUN_08025794
// 地址：0x8025794
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08025794(void)

{
  int iVar1;

  if (DAT_200057d1 == '\0') {
    switch(DAT_20005787) {
    case 0:
      FUN_0802500c();
      break;
    case 1:
      FUN_08025088();
      break;
    case 2:
      FUN_080250fc();
      break;
    case 3:
      FUN_08025148();
      break;
    case 4:
      FUN_0802519c();
      break;
    case 5:
      FUN_080251dc();
      break;
    case 6:
      FUN_08025238();
    }
  }
  else {
    iVar1 = 0;
    if (DAT_200057d1 == '\x01') {
      switch(DAT_20005787) {
      case 0:
        iVar1 = FUN_080254a0();
        break;
      case 1:
        iVar1 = FUN_0802552c();
        break;
      case 2:
        iVar1 = FUN_080255a4();
        break;
      case 3:
        iVar1 = FUN_080255f4();
        break;
      case 4:
        iVar1 = FUN_08025628();
        break;
      case 5:
        iVar1 = FUN_08025690();
        break;
      case 6:
        iVar1 = FUN_08025710();
      }
      if (iVar1 == 1) {
        DAT_200057cf = '\x01';
      }
      else if (DAT_200057cf == '\x04') {
        DAT_200057d1 = '\0';
      }
    }
  }
  return;
}
