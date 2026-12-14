// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_hash_table_size、puts、printf、FUN_0000cbec、VectorUnsignedToFloat，使用字符串 " Overall Statistics:"，并访问全局量 DAT_0001641c，根据条件分支处理。
// 名称：FUN_0000b938
// 地址：0xb938
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000b938(void)

{
  uint param1;
  int iVar1;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint param4;
  uint param3;
  uint param2;
  uint in_fpscr;
  float fVar2;
  undefined8 uVar3;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;

  local_20 = g_hash_table_size(DAT_0001641c);
  puts("\nOverall Statistics:");
  printf("Number of Threads: %u\n",local_20);
  printf("Number of Elements: %u\n",DAT_00016448 - DAT_0001644c);
  printf("Number of Bins: %u\n",DAT_0001644c);
  printf("Number of Pads: %u\n",DAT_00016450 - DAT_00016454);
  printf("Number of GhostPads: %u\n",DAT_00016454);
  printf("Number of Buffers passed: %llu\n",_DAT_00016428);
  printf("Number of Events sent: %llu\n",_DAT_00016430);
  printf("Number of Message sent: %llu\n",_DAT_00016438);
  printf("Number of Queries sent: %llu\n",_DAT_00016440);
  if (DAT_0001645c == -1 && DAT_00016458 == -1) {
    param1 = 99;
  }
  else {
    param1 = FUN_0000cbec(DAT_00016458,DAT_0001645c,0x30b8a000,0x346);
  }
  if (DAT_0001645c == -1 && DAT_00016458 == -1) {
    param2 = 99;
  }
  else {
    uVar3 = FUN_0000cbec(DAT_00016458,DAT_0001645c,0xf8475800,0xd);
    FUN_0000cbec((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x3c,0);
    param2 = extraout_r2;
  }
  if (DAT_0001645c == -1 && DAT_00016458 == -1) {
    param3 = 99;
  }
  else {
    uVar3 = FUN_0000cbec(DAT_00016458,DAT_0001645c,1000000000,0);
    FUN_0000cbec((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x3c,0);
    param3 = extraout_r2_00;
  }
  if (DAT_0001645c == -1 && DAT_00016458 == -1) {
    param4 = 999999999;
  }
  else {
    FUN_0000cbec(DAT_00016458,DAT_0001645c,1000000000,0);
    param4 = extraout_r2_01;
  }
  printf("Time: %u:%02u:%02u.%09u\n",param1,param2,param3,param4);
  if (DAT_00016464 != 0) {
    fVar2 = (float)VectorUnsignedToFloat(DAT_00016460,(byte)(in_fpscr >> 0x16) & 3);
    printf("Avg CPU load: %4.1f %%\n",(double)fVar2 / 10.0);
  }
  puts("");
  if (local_20 != 0) {
    local_2c = 0;
    g_ptr_array_foreach(DAT_00016424,FUN_0000b4d8,&local_2c);
    g_hash_table_foreach(DAT_0001641c,FUN_0000ad70,local_2c);
    puts("");
    g_slist_free(local_2c);
  }
  if (DAT_00016448 != 0) {
    local_30 = 0;
    puts("Element Statistics:");
    g_ptr_array_foreach(DAT_00016420,FUN_0000b5c0,&local_30);
    g_slist_foreach(local_30,FUN_0000b2d0,0);
    g_slist_foreach(local_30,FUN_0000afc0,0);
    puts("");
    g_slist_free(local_30);
  }
  if (DAT_0001644c != 0) {
    local_34 = 0;
    local_24 = g_hash_table_new_full(0,0,0,0);
    puts("Bin Statistics:");
    for (local_1c = 0; local_1c < DAT_00016448; local_1c = local_1c + 1) {
      local_28 = *(int *)(*DAT_00016420 + local_1c * 4);
      if (*(int *)(local_28 + 0xc) != 0) {
        g_hash_table_insert(local_24,local_1c,local_28);
      }
    }
    while (iVar1 = g_hash_table_size(local_24), iVar1 != 0) {
      g_hash_table_foreach_remove(local_24,FUN_0000b668,local_24);
    }
    g_hash_table_destroy(local_24);
    g_ptr_array_foreach(DAT_00016420,FUN_0000b564,&local_34);
    g_slist_foreach(local_34,FUN_0000afc0,0);
    puts("");
    g_slist_free(local_34);
  }
  return;
}
