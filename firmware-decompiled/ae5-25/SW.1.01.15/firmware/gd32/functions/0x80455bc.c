// 功能：结合车速、输入 0x15 和车辆反馈检查按键动作，调用两组自定义按键处理例程。
// 名称：FUN_080455bc
// 地址：0x80455bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080455bc(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  if ((_DAT_2000695c < 0x1f) && (iVar3 = FUN_0803c0d8(0x15), iVar3 == 1)) {
    iVar3 = FUN_0801b9d0();
    if (iVar3 == 1) {
      if (DAT_2000e637 == '\0') {
        DAT_2000e637 = '\x01';
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
    else if (DAT_2000e808 == '\x01') {
      uVar2 = 2;
    }
    else {
      iVar3 = FUN_08021584();
      if ((iVar3 == 9) || (iVar3 = FUN_0801bae4(), iVar3 == 1)) {
        cVar1 = DAT_2000e622;
        DAT_2000e637 = '\0';
        DAT_2000e622 = '\0';
        if (cVar1 == '\x01') {
          uVar2 = 3;
        }
        else {
          iVar3 = FUN_080454f8();
          if (iVar3 == 1) {
            uVar2 = 5;
          }
          else {
            iVar3 = FUN_0804555c();
            if (iVar3 == 1) {
              uVar2 = 6;
            }
            else {
              uVar2 = 0;
            }
          }
        }
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0;
    DAT_2000e637 = '\0';
    DAT_2000e638 = 0;
    DAT_2000e639 = 0;
  }
  return uVar2;
}
