// 功能：实现 BTAudioCbk：中止执行流程或报告断言失败；调用 spbt::BTUTF8CharCheck::BTAudioCbk、__android_log_print、abort、changeUTF8CharEndToValid，使用字符串 "BtUtf8CharCheck"，并访问全局量 LAB_000478c8，按多分支选择处理路径。
// 名称：BTAudioCbk
// 地址：0x47890
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BTUTF8CharCheck::BTAudioCbk(int, spbt::_BTAddr*, spbt::BTAudioEventType, void*) */

void __thiscall
spbt::BTUTF8CharCheck::BTAudioCbk
          (BTUTF8CharCheck *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          int *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  switch(param_4) {
  case 3:
    if (param_5 == (int *)0x0) {
      uVar5 = 0x19;
LAB_000478c8:
      __android_log_print(6,"BtUtf8CharCheck",
                          "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                          "BluetoothCallBackEventHandler/BtUtf8CharCheck.cpp","BTAudioCbk",uVar5,
                          param_2);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    changeUTF8CharEndToValid(this,(uchar *)(param_5 + 3),0x100);
    changeUTF8CharEndToValid(this,(uchar *)(param_5 + 0x43),0x100);
    changeUTF8CharEndToValid(this,(uchar *)(param_5 + 0x83),0x100);
    changeUTF8CharEndToValid(this,(uchar *)(param_5 + 0xc3),0x100);
    break;
  case 7:
    if (param_5 == (int *)0x0) {
      uVar5 = 0x26;
      goto LAB_000478c8;
    }
    if (*param_5 == 0) {
      if (param_5[2] == 0) {
        uVar5 = 0x2a;
        goto LAB_000478c8;
      }
      uVar4 = 0;
      uVar6 = param_2;
      while (uVar2 = uVar4 & 0xffff, uVar2 < *(ushort *)(param_5 + 1)) {
        uVar4 = uVar4 + 1;
        iVar3 = uVar2 * 0x60 + param_5[2];
        if (iVar3 == 0) {
          uVar5 = 0x30;
          param_2 = uVar6;
          goto LAB_000478c8;
        }
        changeUTF8CharEndToValid(this,(uchar *)(iVar3 + 0x20),0x40);
      }
    }
    break;
  case 8:
    if (param_5 == (int *)0x0) {
      uVar5 = 0x3d;
      goto LAB_000478c8;
    }
    if (*param_5 == 0) {
      if (param_5[2] == 0) {
        uVar5 = 0x41;
        goto LAB_000478c8;
      }
      uVar4 = 0;
      uVar6 = param_2;
      while (uVar2 = uVar4 & 0xffff, uVar2 < *(ushort *)(param_5 + 1)) {
        uVar4 = uVar4 + 1;
        iVar3 = uVar2 * 0x58 + param_5[2];
        if (iVar3 == 0) {
          uVar5 = 0x47;
          param_2 = uVar6;
          goto LAB_000478c8;
        }
        changeUTF8CharEndToValid(this,(uchar *)(iVar3 + 0x16),0x40);
      }
    }
    break;
  case 9:
    if (param_5 == (int *)0x0) {
      uVar5 = 0x55;
      goto LAB_000478c8;
    }
    if (*param_5 == 0) {
      if (param_5[2] == 0) {
        uVar5 = 0x59;
        goto LAB_000478c8;
      }
      uVar4 = 0;
      uVar6 = param_2;
      while (uVar2 = uVar4 & 0xffff, uVar2 < *(ushort *)(param_5 + 1)) {
        uVar4 = uVar4 + 1;
        iVar3 = uVar2 * 0x164 + param_5[2];
        if (iVar3 == 0) {
          uVar5 = 0x5f;
          param_2 = uVar6;
          goto LAB_000478c8;
        }
        changeUTF8CharEndToValid(this,(uchar *)(iVar3 + 0x22),0x40);
        changeUTF8CharEndToValid(this,(uchar *)(iVar3 + 0x62),0x40);
        changeUTF8CharEndToValid(this,(uchar *)(iVar3 + 0xa2),0x40);
        changeUTF8CharEndToValid(this,(uchar *)(iVar3 + 0xe2),0x40);
        changeUTF8CharEndToValid(this,(uchar *)(iVar3 + 0x122),0x40);
      }
    }
  }
  piVar1 = *(int **)(this + 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00047924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x10))(piVar1,param_1,param_2,param_4);
  return;
}
