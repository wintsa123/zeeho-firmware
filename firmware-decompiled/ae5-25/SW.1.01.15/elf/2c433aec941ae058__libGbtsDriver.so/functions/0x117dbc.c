// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00117dbc
// 地址：0x117dbc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00117dbc(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;

  uVar4 = *(ushort *)(param_1 + 0x2ae);
  DAT_00057c60 = FUN_00117b76(param_1,DAT_00057c60);
  iVar2 = thunk_EXT_FUN_100b8328(&DAT_00057c44,0x57c46,2);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = (DAT_00057c44 & 0xffff) >> 8;
  if (uVar3 == 0) {
    uVar3 = DAT_00057c44 & 0xff;
    if (uVar3 == 4) {
      uVar1 = 0x10;
LAB_00117e08:
      uVar4 = uVar4 & uVar1;
    }
    else {
      if (uVar3 == 0xb) {
        uVar1 = 0x800;
        goto LAB_00117e08;
      }
      if (uVar3 != 0xf) goto LAB_00117e3e;
      uVar4 = uVar4 & 0x8000;
    }
    if (uVar4 != 0) {
      if (DAT_00057c44._3_1_ <= DAT_00057c44._1_1_) {
        if (DAT_00057c44._3_1_ != DAT_00057c44._1_1_) {
          return;
        }
        if ((uint)DAT_00057c44._2_1_ <= (DAT_00057c44 & 0xff)) {
          return;
        }
      }
      goto LAB_00117e1c;
    }
  }
  else if (uVar3 == 1) {
    uVar3 = DAT_00057c44 & 0xff;
    if (uVar3 == 4) {
      uVar1 = 2;
    }
    else if (uVar3 == 8) {
      uVar1 = 4;
    }
    else if (uVar3 == 10) {
      uVar1 = 0x100;
    }
    else if (uVar3 == 0xb) {
      uVar1 = 0x200;
    }
    else if (uVar3 == 0xe) {
      uVar1 = 0x1000;
    }
    else {
      if (uVar3 != 0xf) goto LAB_00117e3e;
      uVar1 = 0x2000;
    }
    goto LAB_00117e08;
  }
LAB_00117e3e:
  if ((DAT_00057c44._2_1_ != 8) && (DAT_00057c44._2_1_ != 4)) {
    (*(code *)0x1b82)(0x73,0x4000000);
    FUN_00117cd8(param_1);
  }
LAB_00117e1c:
  DAT_00057c44 = CONCAT22(DAT_00057c44._2_2_,DAT_00057c44._2_2_);
  return;
}
