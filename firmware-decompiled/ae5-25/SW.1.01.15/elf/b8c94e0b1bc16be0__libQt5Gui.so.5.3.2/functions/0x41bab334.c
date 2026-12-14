// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba6ddc、FUN_41bab19c、FUN_41bab226，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41bab334
// 地址：0x41bab334
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bab334(int param_1,undefined1 param_2,undefined4 param_3,int param_4,int param_5)

{
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_20 = CONCAT31(local_20._1_3_,param_2);
  if (param_4 < 1) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_41ba6ddc(param_1,param_3);
  }
  local_20 = local_20 & 0xff | param_5 << 8;
  local_18 = 0;
  uStack_14 = 0;
  FUN_41bab19c(param_1 + 0x10,&local_20);
  FUN_41bab226(param_1 + 0x10);
  return;
}
