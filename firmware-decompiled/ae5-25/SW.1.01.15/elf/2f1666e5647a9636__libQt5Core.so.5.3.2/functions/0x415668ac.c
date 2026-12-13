// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_415668ac
// 地址：0x415668ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415668ac(int param_1,QString *param_2,uint *param_3)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;

  if (*(QString **)(param_1 + 0x24) == (QString *)0x0) {
    if ((*(int *)(*(int *)(param_1 + 0x18) + 4) != 0) &&
       (sVar2 = FUN_41563d30(*(int *)(param_1 + 0x18),0), sVar2 != 0x2f)) {
      bVar1 = *(byte *)(param_1 + 0x28);
      if ((int)((uint)bVar1 << 0x1c) < 0) {
        if (param_2 != (QString *)0x0) {
          QString::operator=(param_2,(QString *)(param_1 + 0x18));
          *param_3 = 0;
        }
        return 0x13e00;
      }
      uVar4 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        while (((int)uVar4 < *(int *)(*(int *)(param_1 + 0x18) + 4) &&
               (sVar2 = FUN_41563d30(*(int *)(param_1 + 0x18),uVar4), sVar2 != 0x2f))) {
          if (sVar2 == 0x3a) {
            if (param_2 != (QString *)0x0) {
              QString::operator=(param_2,(QString *)(param_1 + 0x18));
              *param_3 = uVar4;
            }
            return 0x13f00;
          }
          uVar4 = uVar4 + 1;
        }
      }
    }
    uVar3 = 0;
  }
  else {
    if (param_2 != (QString *)0x0) {
      QString::operator=(param_2,*(QString **)(param_1 + 0x24));
      *param_3 = *(uint *)(*(int *)(param_1 + 0x24) + 8);
    }
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
  return uVar3;
}
