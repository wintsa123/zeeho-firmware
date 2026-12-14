// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x41ba1ec6。
// 名称：FUN_41ba1e8a
// 地址：0x41ba1e8a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba1e8a(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,int param_7)

{
  if ((param_3 == param_5) && (param_4 == param_6)) {
    if ((param_5 == param_1) && (param_6 == param_2)) {
      *(undefined4 *)(param_7 + 0x50) = *(undefined4 *)(param_7 + 0x48);
      *(undefined4 *)(param_7 + 0x54) = *(undefined4 *)(param_7 + 0x4c);
    }
    else {
      *(float *)(param_7 + 0x50) = param_1;
      *(float *)(param_7 + 0x54) = param_2;
    }
  }
  else {
    *(float *)(param_7 + 0x50) = param_3;
    *(float *)(param_7 + 0x54) = param_4;
  }
  *(float *)(param_7 + 0x48) = param_5;
  *(float *)(param_7 + 0x4c) = param_6;
                    /* WARNING: Could not recover jumptable at 0x41ba1ec6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_7 + 0x34))(*(undefined4 *)(param_7 + 0x28));
  return;
}
