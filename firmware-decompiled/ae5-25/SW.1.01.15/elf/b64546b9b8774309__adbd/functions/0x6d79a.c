// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、strcmp、FUN_0006d460，使用字符串 "eng_list.c"，并访问全局量 DAT_000e4dcc，根据条件分支处理。
// 名称：FUN_0006d79a
// 地址：0x6d79a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d79a(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 *local_10;

  bVar3 = false;
  if (param_1 == (undefined4 *)0x0) {
    FUN_00020326(0x26,0x78,0x43,"eng_list.c",0x67);
    uVar2 = 0;
  }
  else {
    local_10 = DAT_000e4dcc;
    while ((local_10 != (undefined4 *)0x0 && (!bVar3))) {
      iVar1 = strcmp((char *)*local_10,(char *)*param_1);
      local_10 = (undefined4 *)local_10[0x1b];
      bVar3 = iVar1 == 0;
    }
    if (bVar3) {
      FUN_00020326(0x26,0x78,0x67,"eng_list.c",0x73);
      uVar2 = 0;
    }
    else {
      if (DAT_000e4dcc == (undefined4 *)0x0) {
        if (DAT_000e4dd0 != (undefined4 *)0x0) {
          FUN_00020326(0x26,0x78,0x6e,"eng_list.c",0x7c);
          return 0;
        }
        DAT_000e4dcc = param_1;
        param_1[0x1a] = 0;
        FUN_0006d460(0x6d767);
      }
      else {
        if ((DAT_000e4dd0 == (undefined4 *)0x0) || (DAT_000e4dd0[0x1b] != 0)) {
          FUN_00020326(0x26,0x78,0x6e,"eng_list.c",0x8c);
          return 0;
        }
        DAT_000e4dd0[0x1b] = param_1;
        param_1[0x1a] = DAT_000e4dd0;
      }
      param_1[0x16] = param_1[0x16] + 1;
      DAT_000e4dd0 = param_1;
      param_1[0x1b] = 0;
      uVar2 = 1;
    }
  }
  return uVar2;
}
