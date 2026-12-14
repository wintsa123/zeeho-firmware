// 功能：QCA6125 补丁 0x41120，按消息编号 7 和第三参数区分路径，读取对象编号及状态，清理部分记录后把参数转交原处理。
// 名称：FUN_001067a0
// 地址：0x1067a0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x41120 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001067a0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_20;
  int iStack_1c;
  int iStack_18;

  uStack_34 = 0;
  iStack_30 = 0;
  uStack_3a = *(undefined1 *)(param_1 + 0x1f2);
  uStack_3b = (undefined1)param_2;
  cStack_3c = *(char *)(param_1 + 0x81);
  iStack_20 = param_1;
  iStack_1c = param_2;
  iStack_18 = param_3;
  if (param_2 == 7) {
    if (param_3 == 0) {
      return 0xc;
    }
    bVar1 = *(byte *)(param_3 + 2);
    if (((cStack_3c == '\b') || (cStack_3c == '\a')) &&
       (iVar2 = (*(code *)*_DAT_0004146c)(param_1), iVar2 != 0)) {
      uStack_34 = 0x2a;
      if (((*(short *)(param_1 + 0x222) == 0xf) && (*(char *)(param_1 + 0x220) == '\a')) &&
         (*(ushort *)(param_1 + 0x224) == _DAT_00041470)) {
        uStack_34 = 0x24;
      }
      (*(code *)*_DAT_00041474)(param_1,bVar1 & 1,0xb,uStack_34);
      (*(code *)*_DAT_00041478)(param_3);
      param_3 = 0;
      iStack_30 = 1;
    }
    if (((*(char *)(param_1 + 0x81) == '\x0f') ||
        ((*(char *)(param_1 + 0x81) == '\n' && (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0')
         ))) && ((iVar2 = (*(code *)*_DAT_0004146c)(param_1), iVar2 == 0 &&
                 ((*(char *)(param_1 + 0x2fa) != '\x03' ||
                  ((*(code *)*_DAT_0004147c)(param_1), *(char *)(param_1 + 0x2fa) != '\x03')))))) {
      (*(code *)*_DAT_00041480)(param_1,param_3);
      (*(code *)*_DAT_00041478)(param_3);
    }
    else if (iStack_30 == 0) goto LAB_000412a0;
LAB_0004127c:
    uStack_39 = *(undefined1 *)(param_1 + 0x81);
    (*(code *)*_DAT_00041494)(_DAT_00041490,1,0,&cStack_3c,5,_DAT_0004148c,0);
    return uStack_34;
  }
  if (param_2 == 0x10) {
    if (*(int *)(param_1 + 0x84) << 0x11 < 0) {
      (*(code *)*_DAT_00041474)(param_1,0,0x33,0x10);
      goto LAB_0004127c;
    }
  }
  else if (param_2 == 0x27) {
    if (param_3 == 0) {
      (*(code *)*_DAT_00041488)(0,_DAT_00041484,1,0x85);
      func_0x000553f8();
      return 0xc;
    }
    if ((((*(char *)(param_3 + 3) != '\0') || (*(char *)(param_1 + 0x1e4) == '\0')) ||
        (iVar2 = (*(code *)*_DAT_0004146c)(param_1), iVar2 == 0)) &&
       (*(char *)(param_1 + 0x81) == ';')) {
      if (*(char *)(param_1 + 0x80) == '\'') {
        (*(code *)*_DAT_00041478)(*(undefined4 *)(param_1 + 0x5c));
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined1 *)(param_1 + 0x80) = 0;
      }
      goto LAB_0004127c;
    }
  }
LAB_000412a0:
  uVar3 = func_0x00055fb0(param_1,iStack_1c,param_3);
  return uVar3;
}
