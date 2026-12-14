// 功能：车辆状态为 9 时处理驻车状态反馈，调用 0x802b764 更新驻车灯。
// 名称：FUN_080437d0
// 地址：0x80437d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080437d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0801b738();
  iVar2 = FUN_08021584();
  if (iVar2 == 9) {
    if ((iVar1 == 0) && (iVar1 = FUN_0801b72c(), iVar1 == 1)) {
      uVar3 = 1;
      if ((DAT_2000e67d == '\0') && (iVar1 = FUN_08021584(), iVar1 != 5)) {
        if (DAT_2000e541 == '\0') {
          DAT_2000e541 = '\x01';
        }
        else {
          FUN_080308ac(0xb,2,1);
        }
        DAT_2000e67d = '\x01';
      }
    }
    else {
      DAT_2000e67d = '\0';
      uVar3 = 0;
    }
    FUN_0802b764(uVar3);
  }
  return;
}
