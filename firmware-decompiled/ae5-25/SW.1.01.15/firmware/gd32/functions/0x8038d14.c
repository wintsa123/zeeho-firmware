// 功能：检查记录写入消息长度并选择非易失存储块，异常通过 0x8038af4 返回状态。
// 名称：FUN_08038d14
// 地址：0x8038d14
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x08038eba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08038d14(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 < 2) {
    FUN_08038af4(DAT_200003c8,2,param_3,&DAT_200003c0,param_4);
  }
  else {
    DAT_200003c9 = *(undefined1 *)(param_1 + 1);
    switch(DAT_200003c9) {
    case 1:
      if (param_2 == 0x11) {
        _DAT_20007a48 = *(undefined4 *)(param_1 + 2);
        _DAT_20007a4c = *(undefined4 *)(param_1 + 6);
        _DAT_20007a50 = *(undefined4 *)(param_1 + 10);
        _DAT_20007a54 = *(undefined2 *)(param_1 + 0xe);
        DAT_20007a56 = *(undefined1 *)(param_1 + 0x10);
        iVar1 = FUN_080324ec(10,&DAT_20007a48);
        if (iVar1 == 0) {
          DAT_200003d9 = 1;
        }
        else {
          FUN_08038af4(DAT_200003c8,2);
        }
      }
      else {
        FUN_08038af4(DAT_200003c8,2,&DAT_200003c0,&DAT_200003c0,param_4);
      }
      break;
    case 2:
      if (param_2 == 0xc) {
        _DAT_20007a2c = *(undefined4 *)(param_1 + 2);
        _DAT_20007a30 = *(undefined4 *)(param_1 + 6);
        _DAT_20007a34 = *(undefined2 *)(param_1 + 10);
        iVar1 = FUN_080324ec(0xc,&DAT_20007a2c);
        if (iVar1 == 0) {
          DAT_200003d9 = 1;
        }
        else {
          FUN_08038af4(DAT_200003c8,2);
        }
      }
      else {
        FUN_08038af4(DAT_200003c8,2,&DAT_200003c0,&DAT_200003c0,param_4);
      }
      break;
    case 3:
      if (param_2 == 0x13) {
        _DAT_20007a60 = *(undefined4 *)(param_1 + 2);
        _DAT_20007a64 = *(undefined4 *)(param_1 + 6);
        _DAT_20007a68 = *(undefined4 *)(param_1 + 10);
        _DAT_20007a6c = *(undefined4 *)(param_1 + 0xe);
        DAT_20007a70 = *(undefined1 *)(param_1 + 0x12);
        iVar1 = FUN_080324ec(0xb,&DAT_20007a60);
        if (iVar1 == 0) {
          DAT_200003d9 = 1;
        }
        else {
          FUN_08038af4(DAT_200003c8,2);
        }
      }
      else {
        FUN_08038af4(DAT_200003c8,2,&DAT_200003c0,&DAT_200003c0,param_4);
      }
      break;
    case 4:
      if (param_2 == 0x16) {
        _DAT_20007a00 = *(undefined4 *)(param_1 + 2);
        _DAT_20007a04 = *(undefined4 *)(param_1 + 6);
        _DAT_20007a08 = *(undefined4 *)(param_1 + 10);
        _DAT_20007a0c = *(undefined4 *)(param_1 + 0xe);
        _DAT_20007a10 = *(undefined4 *)(param_1 + 0x12);
        iVar1 = FUN_080324ec(0x12,&DAT_20007a00);
        if (iVar1 == 0) {
          DAT_200003d9 = 1;
          _DAT_20007cbc = _DAT_20007a00;
          _DAT_20007cc0 = _DAT_20007a04;
          _DAT_20007cc4 = _DAT_20007a08;
          _DAT_20007cc8 = _DAT_20007a0c;
          _DAT_20007ccc = _DAT_20007a10;
        }
        else {
          FUN_08038af4(DAT_200003c8,2);
        }
      }
      else {
        FUN_08038af4(DAT_200003c8,2,&DAT_200003c0,&DAT_200003c0,param_4);
      }
      break;
    default:
      FUN_08038af4(DAT_200003c8,3,&DAT_200003c0,&DAT_200003c0,param_4);
      break;
    case 6:
      if (param_2 == 0x12) {
        _DAT_20007c9c = *(undefined4 *)(param_1 + 2);
        _DAT_20007ca0 = *(undefined4 *)(param_1 + 6);
        _DAT_20007ca4 = *(undefined4 *)(param_1 + 10);
        _DAT_20007ca8 = *(undefined4 *)(param_1 + 0xe);
        FUN_08026e38(1);
        DAT_200003d9 = 1;
      }
      else {
        FUN_08038af4(DAT_200003c8,2,&DAT_200003c0,&DAT_200003c0,param_4);
      }
      break;
    case 7:
      if (param_2 == 0xc) {
        _DAT_20007a14 = *(undefined4 *)(param_1 + 2);
        _DAT_20007a18 = *(undefined4 *)(param_1 + 6);
        _DAT_20007a1c = CONCAT22(DAT_20007a1c_2,*(undefined2 *)(param_1 + 10));
        iVar1 = FUN_080324ec(0xd,&DAT_20007a14);
        if (iVar1 == 0) {
          DAT_200003d9 = 1;
          _DAT_20007cd0 = _DAT_20007a14;
          _DAT_20007cd4 = _DAT_20007a18;
          _DAT_20007cd8 = (undefined2)_DAT_20007a1c;
        }
        else {
          FUN_08038af4(DAT_200003c8,2);
        }
      }
      else {
        FUN_08038af4(DAT_200003c8,2,&DAT_200003c0,&DAT_200003c0,param_4);
      }
      break;
    case 8:
      if (param_2 == 8) {
        _DAT_20007a20 = *(undefined4 *)(param_1 + 2);
        _DAT_20007a24 = *(undefined2 *)(param_1 + 6);
        iVar1 = FUN_080324ec(0xe);
        if (iVar1 == 0) {
          DAT_200003d9 = 1;
          _DAT_20007cda = _DAT_20007a20;
          _DAT_20007cde = _DAT_20007a24;
        }
        else {
          FUN_08038af4(DAT_200003c8,2);
        }
      }
      else {
        FUN_08038af4(DAT_200003c8,2,&DAT_200003c0,&DAT_200003c0,param_4);
      }
      break;
    case 0xe:
      if (param_2 == 10) {
        _DAT_200079f8 = *(undefined4 *)(param_1 + 2);
        _DAT_200079fc = *(undefined4 *)(param_1 + 6);
        iVar1 = FUN_080324ec(0xf,&DAT_200079f8,&DAT_200079f8,&DAT_20007a00);
        if (iVar1 == 0) {
          DAT_200003d9 = 1;
          _DAT_20007cac = _DAT_200079f8;
          _DAT_20007cb0 = _DAT_200079fc;
        }
        else {
          FUN_08038af4(DAT_200003c8,2);
        }
      }
      else {
        FUN_08038af4(DAT_200003c8,2,&DAT_200003c0,&DAT_200003c0,param_4);
      }
    }
  }
  return;
}
