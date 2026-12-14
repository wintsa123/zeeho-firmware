// 功能：构造/填充一段 HID 报告描述符：按参数生成包含 0xfc 厂商前缀、长度、逻辑范围及 16 位数据表的描述符字节。
// 名称：FUN_000784b0
// 地址：0x784b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000784b0(undefined1 *param_1,int param_2,undefined4 param_3,int param_4,ushort param_5)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;

  uVar5 = (uint)param_5;
  uVar8 = uVar5;
  if (uVar5 < 4) {
    uVar8 = 4;
  }
  memset(param_1,0,(uVar8 + 7) * 2);
  cVar2 = (char)(uVar8 + 5);
  param_1[1] = 0xfc;
  *param_1 = 0;
  param_1[2] = cVar2 * '\x02' + '\x01';
  uVar1 = (undefined1)(uVar8 + 5 >> 8);
  if (param_2 == 1) {
    param_1[4] = 1;
    param_1[7] = uVar1;
    param_1[5] = 0;
    param_1[6] = cVar2;
    param_1[3] = 0xc3;
    param_1[8] = (char)DAT_00179c02;
    param_1[9] = (char)((ushort)DAT_00179c02 >> 8);
  }
  else {
    param_1[4] = (char)param_2;
    param_1[7] = uVar1;
    param_1[5] = (char)((uint)param_2 >> 8);
    param_1[6] = cVar2;
    param_1[3] = 0xc2;
    DAT_00179c00 = DAT_00179c00 + 1;
    param_1[8] = (char)DAT_00179c00;
    param_1[9] = (char)((ushort)DAT_00179c00 >> 8);
  }
  param_1[10] = (char)param_3;
  param_1[0xb] = (char)((uint)param_3 >> 8);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  if (uVar5 != 0) {
    if (param_4 == 0) {
      uVar8 = 0xe;
      do {
        uVar3 = uVar8 & 0xffff;
        uVar8 = uVar8 + 2;
        little_endian_store_16(param_1,uVar3,0);
      } while (uVar8 != (uVar5 + 7) * 2);
      return;
    }
    puVar4 = (undefined2 *)(param_4 + -2);
    puVar6 = puVar4 + uVar5;
    iVar7 = 0xe - (int)puVar4;
    do {
      uVar8 = iVar7 + (int)puVar4;
      puVar4 = puVar4 + 1;
      little_endian_store_16(param_1,uVar8 & 0xffff,*puVar4);
    } while (puVar6 != puVar4);
  }
  return;
}
