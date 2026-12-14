// 功能：QCA6574 补丁 0x24894，检查六字节地址最高两位，用后三字节构造输入并调用计算槽，再和原地址的前三字节比较。
// 名称：FUN_000e4510
// 地址：0xe4510
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x24894 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000e4510(char *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [13];
  char cStack_b;
  char cStack_a;
  char cStack_9;

  if ((byte)param_1[5] >> 6 != 1) {
    (*(code *)*_DAT_00024acc)(0,_DAT_00024ac8);
    func_0x000258d8();
    param_2 = extraout_r1;
  }
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  iStack_1c = (uint)CONCAT21(CONCAT11(param_1[3],param_1[4]),param_1[5]) << 8;
  (*(code *)*_DAT_00024ad0)(auStack_18,&uStack_28,param_2);
  if (((cStack_9 == *param_1) && (cStack_a == param_1[1])) && (cStack_b == param_1[2])) {
    return 1;
  }
  return 0;
}
