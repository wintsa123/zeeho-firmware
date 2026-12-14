// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016bb8、FUN_00012d9e、FUN_00012d8e，操作全局量 PTR_FUN_00015e4c_1_0002c810，读写参数对象字段。
// 名称：FUN_00012fdc
// 地址：0x12fdc
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4
FUN_00012fdc(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5
            ,undefined1 param_6)

{
  undefined1 auStack_60 [8];
  undefined **local_58 [2];
  undefined1 local_50;
  undefined1 local_48;
  undefined1 local_40;
  undefined1 local_38;
  undefined1 local_30;
  undefined1 auStack_2c [16];

  FUN_00016bb8(local_58);
  local_38 = param_5;
  local_30 = param_6;
  local_50 = param_2;
  local_48 = param_3;
  local_40 = param_4;
  (**(code **)(**(int **)(param_1 + 8) + 8))(auStack_60,*(int **)(param_1 + 8),local_58);
  FUN_00012d9e(auStack_60);
  local_58[0] = &PTR_FUN_00015e4c_1_0002c810;
  FUN_00012d8e(auStack_2c);
  return 0;
}
