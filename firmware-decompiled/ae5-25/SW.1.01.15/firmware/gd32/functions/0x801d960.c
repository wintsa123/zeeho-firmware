// 功能：按 CF 两字节帧头分步读取串口数据，收齐后转入报文处理并重置接收位置。
// 名称：FUN_0801d960
// 地址：0x801d960
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d960(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char local_1c [4];

  local_1c[0] = 'C';
  local_1c[1] = 'F';
  cVar2 = '\x05';
  do {
    switch((uint)_DAT_200017ae) {
    case 0:
    case 1:
      iVar1 = FUN_0803adb0(_DAT_200017ae + 0x2000169c,1);
      if (iVar1 != 0) {
        return;
      }
      if (local_1c[_DAT_200017ae] == *(char *)(_DAT_200017ae + 0x2000169c)) {
        _DAT_200017ae = _DAT_200017ae + 1;
      }
      else {
        _DAT_200017ae = 0;
      }
      break;
    case 2:
      iVar1 = FUN_0803adb0(&DAT_2000169e,1);
      if (iVar1 == 0) {
        _DAT_200017ae = _DAT_200017ae + 1;
      }
      break;
    case 3:
      iVar1 = FUN_0803adb0(0x2000169f,1);
      if (iVar1 == 0) {
        _DAT_200017ac = (ushort)*(byte *)(_DAT_200017ae + 0x2000169c);
        _DAT_200017ae = _DAT_200017ae + 1;
      }
      break;
    case 4:
      uVar3 = (uint)_DAT_200017ac;
      iVar1 = FUN_0803adc4();
      if ((int)(uVar3 + 2) < iVar1) {
        iVar1 = FUN_0803adb0(0x200016a0,_DAT_200017ac + 3);
        if (iVar1 == 0) {
          uVar4 = (uint)_DAT_200017ac;
          uVar3 = FUN_0801d6ec(&DAT_2000169e,uVar4 + 2 & 0xffff);
          if (((*(byte *)(uVar4 + 0x200016a0) == uVar3) && (*(char *)(uVar4 + 0x200016a1) == 'E'))
             && (*(char *)(uVar4 + 0x200016a2) == 'D')) {
            FUN_0801d908(0x2000169c);
          }
        }
        _DAT_200017ae = 0;
      }
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  return;
}
