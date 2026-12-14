// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0002e974、FUN_0003265c、FUN_0003cb30、FUN_0003352c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002c0bc
// 地址：0x2c0bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c0bc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;

  FUN_0002cfcc(*(undefined4 *)(param_3 + 8));
  *(byte *)(param_3 + 0x58) = *(byte *)(param_3 + 0x58) | 2;
  if (param_2 << 0x1f < 0) {
    FUN_0002e974(param_1);
    if (*(int *)(param_3 + 0x6c) == 0) {
      iVar1 = FUN_0003265c();
    }
    else {
      iVar1 = FUN_0003cb30();
    }
    if (iVar1 < 0) {
      FUN_0003352c();
      *(byte *)(param_3 + 0x58) = *(byte *)(param_3 + 0x58) & 0xfd;
      FUN_0002cfdc(*(undefined4 *)(param_3 + 8));
      return 1;
    }
    iVar2 = FUN_00032818(iVar1,0);
    if (iVar2 == 0) {
      *(byte *)(param_3 + 0x58) = *(byte *)(param_3 + 0x58) & 0xfd;
      FUN_0002cfdc(*(undefined4 *)(param_3 + 8));
    }
    else {
      iVar2 = FUN_0002e400(iVar1,param_3 + 0x1c,0);
      if (iVar2 == 0) {
        thunk_FUN_00032730(iVar1,0);
        *(byte *)(param_3 + 0x58) = *(byte *)(param_3 + 0x58) & 0xfd;
        FUN_0002cfdc(*(undefined4 *)(param_3 + 8));
      }
      else {
        iVar1 = FUN_0002dac8(iVar2,*(undefined4 *)(param_3 + 0x54));
        if (iVar1 == 0) {
          FUN_0002d444(iVar2);
        }
        else {
          iVar1 = FUN_0001fcac();
          FUN_0002d444(iVar2);
          if (iVar1 != 0) {
            pcVar3 = *(code **)(param_3 + 0x48);
            uVar4 = *(undefined4 *)(param_3 + 0x4c);
            thunk_FUN_00031dec(param_3);
            *(byte *)(param_3 + 0x58) = *(byte *)(param_3 + 0x58) & 0xfd;
            FUN_0002cfdc(*(undefined4 *)(param_3 + 8));
            if (pcVar3 != (code *)0x0) {
              (*pcVar3)(param_3,iVar1,uVar4);
            }
            FUN_0002b8c0(param_3);
            FUN_00021dfc(iVar1);
            FUN_00020ff0(iVar1);
            return 1;
          }
        }
        *(byte *)(param_3 + 0x58) = *(byte *)(param_3 + 0x58) & 0xfd;
        FUN_0002cfdc(*(undefined4 *)(param_3 + 8));
      }
    }
  }
  return 1;
}
