// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00425d78
// 地址：0x425d78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00425d78(undefined2 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;

  if (param_6 == 1) {
    uVar1 = FUN_00425ce0(param_4,param_3);
    *param_1 = (short)uVar1;
    thunk_EXT_FUN_b403100a(uVar1,0x25);
    return extraout_r1_00;
  }
  thunk_EXT_FUN_b403100a(param_5 + param_2,0x25);
  return extraout_r1;
}
