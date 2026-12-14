// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001665c、FUN_00012d9e、FUN_00012d8e，操作全局量 PTR_FUN_00015d8c_1_0002c550，读写参数对象字段。
// 名称：FUN_0001315c
// 地址：0x1315c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4
FUN_0001315c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,ushort param_6,ushort param_7,ushort param_8,undefined4 param_9,undefined4 param_10)

{
  undefined1 auStack_78 [8];
  undefined **local_70 [4];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_54;
  uint local_4c;
  uint local_44;
  uint local_3c;
  undefined4 local_34;
  undefined4 local_2c;
  undefined1 auStack_28 [16];

  FUN_0001665c(local_70);
  local_54 = param_5;
  local_4c = (uint)param_6;
  local_44 = (uint)param_7;
  local_3c = (uint)param_8;
  local_34 = param_9;
  local_2c = param_10;
  local_60 = param_3;
  uStack_5c = param_4;
  (**(code **)(**(int **)(param_1 + 8) + 8))(auStack_78,*(int **)(param_1 + 8),local_70);
  FUN_00012d9e(auStack_78);
  local_70[0] = &PTR_FUN_00015d8c_1_0002c550;
  FUN_00012d8e(auStack_28);
  return 0;
}
