// 功能：根据参数修改寄存器 9 对应控制字的位 1 并写回。
// 名称：FUN_0803578c
// 地址：0x803578c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803578c(int param_1,int param_2,undefined4 param_3)

{
  byte local_11 [5];

  if (param_1 == 0) {
    DAT_200077e6 = DAT_200077e6 & 0xfd;
    FUN_080348c4(9);
  }
  else {
    FUN_080348c4(9,0xc0);
    FUN_080353f4(0);
    FUN_08035680(param_3);
    FUN_080348f0(2,local_11,1);
    if (param_2 == 1) {
      local_11[0] = local_11[0] | 8;
      DAT_200077e6 = DAT_200077e6 | 0x40;
    }
    else if (param_2 == 2) {
      local_11[0] = local_11[0] | 0x10;
      DAT_200077e6 = DAT_200077e6 & 0xbf;
    }
    FUN_080348c4(2,local_11[0]);
    DAT_200077e6 = DAT_200077e6 | 2;
    FUN_080348c4(9);
    FUN_0803b908(1);
    FUN_080353f4(DAT_200077e1);
  }
  return;
}
