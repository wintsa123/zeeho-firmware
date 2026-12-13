// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_41b62c8c
// 地址：0x41b62c8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b62c8c(char *param_1,uint *param_2)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *__s;
  uint uVar5;

  if (*param_1 != '#') {
    return 0;
  }
  __s = param_1 + 1;
  sVar1 = strlen(__s);
  if (sVar1 == 0xc) {
    uVar2 = FUN_41b62bdc(__s);
    uVar3 = FUN_41b62bdc(param_1 + 5);
    param_1 = param_1 + 9;
LAB_41b62cba:
    uVar4 = FUN_41b62bdc(param_1);
LAB_41b62cbe:
    uVar5 = 0xff;
  }
  else {
    if (sVar1 == 9) {
      uVar2 = FUN_41b62bdc(__s);
      uVar3 = FUN_41b62bdc(param_1 + 4);
      param_1 = param_1 + 7;
      goto LAB_41b62cba;
    }
    if (sVar1 != 8) {
      if (sVar1 == 6) {
        uVar2 = FUN_41b62bdc(__s);
        uVar3 = FUN_41b62bdc(param_1 + 3);
        param_1 = param_1 + 5;
        goto LAB_41b62cba;
      }
      if (sVar1 != 3) goto LAB_41b62d10;
      uVar2 = FUN_41b62bb0(param_1[1]);
      uVar2 = uVar2 | uVar2 << 4;
      uVar3 = FUN_41b62bb0(param_1[2]);
      uVar3 = uVar3 | uVar3 << 4;
      uVar4 = FUN_41b62bb0(param_1[3]);
      uVar4 = uVar4 | uVar4 << 4;
      goto LAB_41b62cbe;
    }
    uVar5 = FUN_41b62bdc(__s);
    uVar2 = FUN_41b62bdc(param_1 + 3);
    uVar3 = FUN_41b62bdc(param_1 + 5);
    uVar4 = FUN_41b62bdc(param_1 + 7);
  }
  if ((((uVar2 < 0x100) && (uVar3 < 0x100)) && (uVar4 < 0x100)) && (uVar5 < 0x100)) {
    *param_2 = uVar4 | uVar2 << 0x10 | uVar5 << 0x18 | uVar3 << 8;
    return 1;
  }
LAB_41b62d10:
  *param_2 = 0;
  return 0;
}
