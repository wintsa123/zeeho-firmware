// 功能：RS485 接收回调（表项 0x805bf3c）。根据接收状态更新报文有效位，拆分或重置车辆信号字段，涉及 0x20001438、0x200011e0、0x200011e4。
// 名称：FUN_0801b100
// 地址：0x801b100
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801b100(undefined4 *param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    DAT_20001438 = DAT_20001438 | 4;
    _DAT_200011e0 = *param_1;
    _DAT_200011e4 = param_1[1];
    _DAT_200011e8 = *(undefined2 *)(param_1 + 2);
    _DAT_2000120c = *(undefined4 *)((int)param_1 + 10);
    _DAT_20001210 = *(undefined4 *)((int)param_1 + 0xe);
    _DAT_20001214 = *(undefined2 *)((int)param_1 + 0x12);
    _DAT_200011f8 = param_1[5];
    _DAT_200011fc = param_1[6];
    _DAT_20001200 = param_1[7];
    _DAT_20001204 = param_1[8];
    _DAT_20001208 = param_1[9];
    _DAT_200011ec = param_1[10];
    _DAT_200011f0 = param_1[0xb];
    _DAT_200011f4 = *(undefined2 *)(param_1 + 0xc);
    _DAT_200011d8 = *(undefined4 *)((int)param_1 + 0x32);
    _DAT_200011dc = *(undefined2 *)((int)param_1 + 0x36);
    FUN_08025de0(&DAT_2000120c);
  }
  else {
    DAT_20001438 = DAT_20001438 & 0xfb;
    _DAT_200011e0 = 0;
    _DAT_200011e4 = 0;
    _DAT_200011e8 = 0;
    _DAT_2000120c = 0;
    _DAT_20001210 = 0;
    _DAT_20001214 = 0;
    _DAT_200011f8 = 0;
    _DAT_200011fc = 0;
    _DAT_20001200 = 0;
    _DAT_20001204 = 0;
    _DAT_20001208 = 0;
    _DAT_200011ec = 0;
    _DAT_200011f0 = 0;
    _DAT_200011f4 = 0;
    _DAT_200011d8 = 0;
    _DAT_200011dc = 0;
  }
  return;
}
