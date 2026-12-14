// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000226a0、FUN_00022414、FUN_000246a8、FUN_00024790、FUN_00024b54，使用字符串 "Looper"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024f0c
// 地址：0x24f0c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00024f0c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined1 auStack_84 [4];
  longlong local_80;
  undefined1 auStack_78 [28];
  uint local_5c;
  undefined1 auStack_54 [52];

  FUN_000226a0(auStack_54,"Looper","postAtFrontOfQueue",1);
  FUN_00022414(auStack_84,param_1 + 4);
  FUN_000246a8(auStack_78,0);
  bVar1 = param_4 < (int)(uint)(param_3 == 0);
  if (bVar1) {
    local_80 = FUN_00024790();
  }
  else {
    local_80 = FUN_00024790();
    local_80 = local_80 + CONCAT44(param_4,param_3);
  }
  local_5c = (uint)bVar1;
  FUN_00024b54(auStack_78,param_2);
  if (*(int *)(param_1 + 0x70) == 0) {
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x20));
  }
  FUN_00024af8((undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x68),&local_80);
  FUN_00022d74(auStack_78);
  FUN_00022424(auStack_84);
  FUN_000226ee(auStack_54);
  return;
}
