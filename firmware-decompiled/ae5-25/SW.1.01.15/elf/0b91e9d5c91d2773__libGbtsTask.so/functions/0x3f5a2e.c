// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f5a2e
// 地址：0x3f5a2e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003f5a2e(char *param_1,undefined4 param_2)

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
    (*_DAT_30540001)(0,0x2da0000);
    thunk_EXT_FUN_b4031008();
    param_2 = extraout_r1;
  }
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_1c = (uint)CONCAT21(CONCAT11(param_1[3],param_1[4]),param_1[5]) << 8;
  (*_DAT_30540001)(auStack_18,&local_28,param_2);
  if (((local_9 == *param_1) && (local_a == param_1[1])) && (local_b == param_1[2])) {
    return 1;
  }
  return 0;
}
