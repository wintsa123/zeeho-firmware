// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d7c30
// 地址：0xd7c30
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000d7c30(char *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined1 auStack_18 [13];
  char local_b;
  char local_a;
  char local_9;

  if ((byte)param_1[5] >> 6 != 1) {
    (*(code *)0)(0,0x2da);
    thunk_EXT_FUN_10097b0c();
    param_2 = extraout_r1;
  }
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_1c = (uint)CONCAT21(CONCAT11(param_1[3],param_1[4]),param_1[5]) << 8;
  (*(code *)0x61313637)(auStack_18,&local_28,param_2);
  if (((local_9 == *param_1) && (local_a == param_1[1])) && (local_b == param_1[2])) {
    return 1;
  }
  return 0;
}
