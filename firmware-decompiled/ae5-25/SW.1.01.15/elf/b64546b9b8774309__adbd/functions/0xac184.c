// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0003fb2a、FUN_00020326、FUN_00020d7e、FUN_0003d720，使用字符串 "ui_lib.c"，并访问全局量 DAT_000d1750，根据条件分支处理。
// 名称：FUN_000ac184
// 地址：0xac184
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac184(int param_1,uint *param_2,byte *param_3)

{
  char *pcVar1;
  uint uVar2;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  size_t local_10;
  byte *local_c;

  local_10 = strlen((char *)param_3);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffe;
  if (param_2 == (uint *)0x0) {
    return 0xffffffff;
  }
  uVar2 = *param_2;
  if (uVar2 < 3) {
    if (uVar2 != 0) {
      FUN_0003fb2a(auStack_20,0xd,&DAT_000d1750,param_2[4]);
      FUN_0003fb2a(auStack_30,0xd,&DAT_000d1750,param_2[5]);
      if ((int)local_10 < (int)param_2[4]) {
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
        FUN_00020326(0x28,0x69,0x65,"ui_lib.c",0x365);
        FUN_00020d7e(5,"You must type in ",auStack_20,&DAT_000d1754,auStack_30," characters");
        return 0xffffffff;
      }
      if ((int)param_2[5] < (int)local_10) {
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
        FUN_00020326(0x28,0x69,100,"ui_lib.c",0x36d);
        FUN_00020d7e(5,"You must type in ",auStack_20,&DAT_000d1754,auStack_30," characters");
        return 0xffffffff;
      }
      if (param_2[3] == 0) {
        FUN_00020326(0x28,0x69,0x69,"ui_lib.c",0x376);
        return 0xffffffff;
      }
      FUN_0003d720(param_2[3],param_3,param_2[5] + 1);
    }
  }
  else if (uVar2 == 3) {
    if (param_2[3] == 0) {
      FUN_00020326(0x28,0x69,0x69,"ui_lib.c",899);
      return 0xffffffff;
    }
    *(undefined1 *)param_2[3] = 0;
    for (local_c = param_3; *local_c != 0; local_c = local_c + 1) {
      pcVar1 = strchr((char *)param_2[5],(uint)*local_c);
      if (pcVar1 != (char *)0x0) {
        *(undefined1 *)param_2[3] = *(undefined1 *)param_2[5];
        return 0;
      }
      pcVar1 = strchr((char *)param_2[6],(uint)*local_c);
      if (pcVar1 != (char *)0x0) {
        *(undefined1 *)param_2[3] = *(undefined1 *)param_2[6];
        return 0;
      }
    }
  }
  return 0;
}
