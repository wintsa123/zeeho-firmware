// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d07d6
// 地址：0xd07d6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d07d6(int param_1,int param_2,int param_3)

{
  short sVar1;
  byte *pbVar2;
  uint uVar3;
  ushort local_38;
  short local_36;
  byte local_34;
  byte local_33;
  ushort local_28;
  int iStack_20;
  int iStack_1c;
  int local_18;

  local_28 = *(ushort *)(param_2 + 2);
  if ((((*(byte *)(param_2 + 1) & 0x3f) >> 4 != 1) && (uVar3 = (uint)local_28, uVar3 < 0x17)) &&
     (*(int *)(param_1 + 0x8c) << 0xf < 0)) {
    iStack_20 = param_1;
    iStack_1c = param_2;
    local_18 = param_3;
    thunk_EXT_FUN_10097d08(&local_38,param_2 + 4,0x10);
    if ((uint)local_38 == uVar3 - 4) {
      uVar3 = *(uint *)(param_1 + 0x8c) & 0x800;
      if (((uVar3 == 0) || (local_18 != 1)) && (uVar3 != 0 || local_18 != 0)) {
        sVar1 = *(short *)(param_1 + 0x9e);
      }
      else {
        sVar1 = *(short *)(param_1 + 0xa0);
      }
      if (local_36 == sVar1) {
        local_33 = local_33 & 0x3f;
        if ((local_34 & 0xf) >> 2 == 0) {
          pbVar2 = (byte *)(param_1 + 0x94);
          if (local_33 == 1) {
            if ((local_34 & 3) == 2) {
              if (((local_38 & 1) == 0) && ('\0' < (char)((int)(local_38 - 2) / 2))) {
                if ((-1 < (int)((uint)*pbVar2 << 0x1e)) || (*(char *)(param_1 + 0x95) == '\0'))
                goto LAB_000d08e2;
              }
              else {
                if (-1 < (int)((uint)_DAT_0000127c << 0x1e)) {
                  return;
                }
                (*(code *)0)(8,1,"AVDTP PKT LEN ERROR");
              }
              return;
            }
          }
          else if ((local_33 == 8) || (local_33 == 10)) {
            thunk_EXT_FUN_10097e3c(pbVar2,10,0xff);
            *pbVar2 = 0;
            *(undefined1 *)(param_1 + 0x95) = 0;
          }
        }
      }
LAB_000d08e2:
      thunk_EXT_FUN_1004ce8c(param_1,param_2,local_18);
      return;
    }
    if ((int)((uint)_DAT_0000127c << 0x1e) < 0) {
      (*(code *)0)(8,1,"L2CAP PKT LEN ERROR");
    }
  }
  return;
}
