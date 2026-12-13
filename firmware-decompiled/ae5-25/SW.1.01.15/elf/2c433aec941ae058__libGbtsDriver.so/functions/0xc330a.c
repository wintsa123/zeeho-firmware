// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000c330a
// 地址：0xc330a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_000c330a(undefined1 *param_1,uint param_2)

{
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined4 extraout_r12_00;
  undefined4 extraout_r12_01;
  undefined4 extraout_r12_02;
  undefined4 extraout_r12_03;
  undefined4 in_cr15;

  switch(*(undefined1 *)(param_2 + 3)) {
  case 0:
    DAT_8800200e = *(byte *)(param_2 + 4);
    param_2 = (uint)DAT_8800200e;
    param_1[0xf] = DAT_8800200e;
    param_1[3] = 2;
    break;
  case 1:
    func_0x002163fc(param_1);
    param_2 = extraout_r1;
    in_r12 = extraout_r12;
    break;
  case 2:
    func_0x00216cf2(param_1);
    param_2 = extraout_r1_00;
    in_r12 = extraout_r12_00;
    break;
  case 3:
  case 4:
    DAT_8800200f = 1;
    func_0x00216d7a(param_1);
    DAT_8800200f = 0;
    param_2 = extraout_r1_01;
    in_r12 = extraout_r12_01;
    break;
  case 5:
    func_0x00216e82(param_1);
    param_2 = extraout_r1_02;
    in_r12 = extraout_r12_02;
    break;
  case 6:
  case 7:
    DAT_88002010 = 1;
    func_0x00216e82(param_1);
    DAT_88002010 = 0;
    param_2 = extraout_r1_03;
    in_r12 = extraout_r12_03;
    break;
  default:
    *param_1 = 0x12;
  }
  coprocessor_moveto2(0,0xf,param_2,in_r12,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
