// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00103128
// 地址：0x103128
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00103128(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;

  if ((((int)((uint)*(byte *)(param_1 + 0x2f3) * 0x20000000) < 0) &&
      ((int)((uint)*(byte *)(param_1 + 0x2f1) << 0x1d) < 0)) || (param_3 != 0x17)) {
    if (param_3 == 0x18) {
      uVar2 = (uint)*(byte *)(param_1 + 0xce);
      if ((uVar2 != 0x4a) && (uVar2 != 0x4b)) {
        bVar1 = *(byte *)(*param_2 + 2);
        if (((int)(uVar2 << 0x1a) < 0) ||
           (iVar3 = (*(code *)0x736e6172)(param_1,0x4c,*param_2,0x736e6172,param_4), iVar3 != 0)) {
          (*(code *)0x5067734d)(param_1,bVar1 & 1,bVar1 >> 1,0x24);
          return 0x24;
        }
        return 0;
      }
    }
    else if (param_3 == 0x11) {
      pbVar4 = (byte *)(*(code *)0x6e6f6354)();
      if (((int)((uint)*pbVar4 << 0x1d) < 0) && (*(char *)(param_1 + 0x81) == '\x0f')) {
        *(undefined1 *)*param_2 = 0x2d;
        FUN_000d0010(*param_2,param_1 + 0x234);
        (*(code *)0x1b82)(0,0x10);
        *param_2 = 0;
        return 0;
      }
    }
    else if (((param_3 == 0xf) &&
             (pbVar4 = (byte *)(*(code *)0x6e6f6354)(), (int)((uint)*pbVar4 << 0x1d) < 0)) &&
            (((int)((uint)*(byte *)(param_1 + 0x10c) << 0x1b) < 0 &&
             (((_DAT_000001ac != 0 || (_DAT_000004b8 != 0)) &&
              (-1 < (int)((uint)DAT_000004d8 << 0x1a))))))) {
      (*(code *)0x5067734d)(param_1,*(byte *)(*param_2 + 2) & 1,*(byte *)(*param_2 + 2) >> 1,0x2a);
      return 0x2a;
    }
  }
  else {
    iVar3 = param_1 + 0x40;
    if (*(char *)(param_1 + 0x54) == '\x11') {
      bVar1 = *(byte *)(*param_2 + 2);
      *(byte *)(param_1 + 0x10c) = *(byte *)(param_1 + 0x10c) & 0xfe;
      if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
        (*(code *)0x54707363)(param_1);
      }
      (*(code *)0x5067734d)(param_1,bVar1 & 1,bVar1 >> 1,0x1a);
      if ((int)((uint)*(ushort *)(param_1 + 0x3c) << 0x16) < 0) {
        (*(code *)0x17)(param_1,0x11,0);
      }
      *(undefined1 *)(iVar3 + 0x14) = 0;
      return 0x1a;
    }
  }
  uVar5 = thunk_EXT_FUN_1006316e(param_1,param_2,param_3);
  return uVar5;
}
