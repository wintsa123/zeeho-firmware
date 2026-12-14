// 功能：RS485 接收回调（表项 0x805beec）。根据接收状态更新报文有效位，拆分或重置车辆信号字段，涉及 0x20001439、0x2000134c、0x20001350。
// 名称：FUN_0801b400
// 地址：0x801b400
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801b400(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  if (param_3 == 0) {
    DAT_20001439 = DAT_20001439 | 0x10;
    _DAT_2000134c = *param_1;
    _DAT_20001350 = param_1[1];
    _DAT_20001354 = *(undefined2 *)(param_1 + 2);
    _DAT_200013b0 = *(undefined4 *)((int)param_1 + 10);
    _DAT_200013b4 = *(undefined4 *)((int)param_1 + 0xe);
    _DAT_200013b8 = *(undefined2 *)((int)param_1 + 0x12);
    _DAT_20001374 = param_1[5];
    _DAT_20001378 = param_1[6];
    _DAT_2000137c = param_1[7];
    _DAT_20001380 = param_1[8];
    _DAT_20001384 = param_1[9];
    _DAT_20001360 = param_1[10];
    _DAT_20001364 = param_1[0xb];
    _DAT_20001368 = *(undefined2 *)(param_1 + 0xc);
    _DAT_20001320 = *(undefined4 *)((int)param_1 + 0x32);
    _DAT_20001324 = *(undefined2 *)((int)param_1 + 0x36);
    _DAT_20001304 = param_1[0xe];
    _DAT_20001308 = param_1[0xf];
    FUN_08025d78(&DAT_200013b0,_DAT_20001308,_DAT_20001324,&DAT_2000130c,param_4);
  }
  else {
    DAT_20001439 = DAT_20001439 & 0xef;
    _DAT_2000134c = 0;
    _DAT_20001350 = 0;
    _DAT_20001354 = 0;
    _DAT_200013b0 = 0;
    _DAT_200013b4 = 0;
    _DAT_200013b8 = 0;
    _DAT_20001374 = 0;
    _DAT_20001378 = 0;
    _DAT_2000137c = 0;
    _DAT_20001380 = 0;
    _DAT_20001384 = 0;
    _DAT_20001360 = 0;
    _DAT_20001364 = 0;
    _DAT_20001368 = 0;
    _DAT_20001320 = 0;
    _DAT_20001324 = 0;
    _DAT_20001304 = 0;
    _DAT_20001308 = 0;
  }
  return;
}
