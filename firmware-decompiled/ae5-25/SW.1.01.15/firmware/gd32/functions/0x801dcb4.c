// 功能：分两轮表调度 RS485 报文。先循环四个编号六轮，再循环七个编号五轮，遇发送处理返回 1 或 0x20001560 完成标志时结束本次查找。
// 名称：FUN_0801dcb4
// 地址：0x801dcb4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801dcb4(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  byte local_24 [8];
  uint local_1c [2];

  uVar4 = 0;
  local_1c[0] = 0x82805040;
  local_24[0] = 0x41;
  local_24[1] = 0x47;
  local_24[2] = 0x51;
  local_24[3] = 0x57;
  local_24[4] = 0x81;
  local_24[5] = 0x87;
  local_24[6] = 0x98;
  do {
    uVar3 = (uint)DAT_20000144;
    if (uVar3 == 0xff) {
      DAT_20001560 = '\0';
      DAT_200017b0 = 0;
      DAT_200017b1 = 0;
      uVar4 = local_1c[0] & 0xff;
      DAT_20000144 = 1;
    }
    else if (DAT_200017b0 < 6) {
      uVar4 = (uint)*(byte *)((int)local_1c + (uint)DAT_20000144);
      uVar3 = DAT_20000144 + 1 & 3;
      DAT_20000144 = (byte)uVar3;
      if (uVar3 == 0) {
        bVar2 = DAT_200017b0 + 1;
        bVar5 = DAT_200017b0 == 5;
        DAT_200017b0 = bVar2;
        if (bVar5) {
        }
      }
    }
    else if (DAT_200017b1 < 5) {
      uVar4 = (uint)local_24[uVar3];
      uVar3 = uVar3 + 1;
      uVar3 = uVar3 + (uVar3 / 7 + (uVar3 - uVar3 / 7 >> 1) >> 2) * -7;
      DAT_20000144 = (byte)uVar3;
      if ((uVar3 & 0xff) == 0) {
        bVar2 = DAT_200017b1 + 1;
        bVar5 = DAT_200017b1 == 4;
        DAT_200017b1 = bVar2;
        if (bVar5) {
          DAT_20001560 = '\x01';
        }
      }
    }
    else {
      DAT_20001560 = '\x01';
    }
    iVar1 = FUN_0801dc7c(uVar4);
  } while ((iVar1 != 1) && (DAT_20001560 != '\x01'));
  return;
}
