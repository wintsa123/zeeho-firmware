// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41f3ec04、FUN_41f3f408、FUN_41f3e6b8、FUN_41f3e578、FUN_41f3f738，操作全局量 DAT_41f5f0b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41f3ecec
// 地址：0x41f3ecec
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3ecec(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_20c [4];
  int local_208;
  undefined1 auStack_168 [164];
  undefined1 auStack_c4 [4];
  undefined4 local_c0;

  if (0 < *(int *)(param_2 + 4)) {
    FUN_41f3ec04(param_1,param_2,auStack_20c);
    FUN_41f3f408(auStack_20c,param_3,param_4);
    return;
  }
  FUN_41f3ec04(param_2,param_1,auStack_20c);
  FUN_41f3e6b8(auStack_20c,auStack_20c,auStack_168,param_4);
  if (local_208 != 0) {
    local_208 = 1;
  }
  FUN_41f3e578(auStack_168,&DAT_41f5f0b8,auStack_c4,param_4);
  FUN_41f3f738(auStack_c4,auStack_168,param_4);
  FUN_41f3e578(auStack_20c,auStack_168,auStack_c4,param_4);
  local_c0 = *(undefined4 *)(param_1 + 4);
  FUN_41f3f408(auStack_c4,auStack_20c,param_4);
  FUN_41f3e578(auStack_20c,auStack_20c,param_3,param_4);
  return;
}
