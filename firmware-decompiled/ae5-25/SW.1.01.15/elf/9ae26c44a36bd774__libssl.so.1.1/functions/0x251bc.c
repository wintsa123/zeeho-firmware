// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_000251bc
// 地址：0x251bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000251bc(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;

  if (param_4 < 0x4001) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    uVar1 = FUN_00024e78();
  }
  else {
    FUN_00042048(param_1,0x50,0x221,0x44,"ssl/record/rec_layer_d1.c",0x324);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
