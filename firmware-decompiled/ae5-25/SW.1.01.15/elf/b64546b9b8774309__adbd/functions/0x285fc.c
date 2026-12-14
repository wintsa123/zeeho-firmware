// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_00027e70、FUN_0002323e、FUN_000215fe、FUN_00028780，使用字符串 "p12_crpt.c"，根据条件分支处理。
// 名称：FUN_000285fc
// 地址：0x285fc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000285fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [32];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  undefined4 local_c;

  if (((param_4 == (int *)0x0) || (*param_4 != 0x10)) || (param_4[1] == 0)) {
    FUN_00020326(0x23,0x78,0x65,"p12_crpt.c",0x51);
    local_1c = 0;
  }
  else {
    local_20 = *(undefined4 *)(param_4[1] + 8);
    local_10 = (int *)FUN_00027e70(0,&local_20,*(undefined4 *)param_4[1]);
    if (local_10 == (int *)0x0) {
      FUN_00020326(0x23,0x78,0x65,"p12_crpt.c",0x57);
      local_1c = 0;
    }
    else {
      if (local_10[1] == 0) {
        local_c = 1;
      }
      else {
        local_c = FUN_0002323e(local_10[1]);
      }
      local_14 = *(undefined4 *)(*local_10 + 8);
      local_18 = *(undefined4 *)*local_10;
      uVar1 = FUN_000215fe(param_5);
      iVar2 = FUN_00028780(param_2,param_3,local_14,local_18,1,local_c,uVar1,auStack_40,param_6);
      if (iVar2 == 0) {
        FUN_00020326(0x23,0x78,0x6b,"p12_crpt.c",0x61);
        FUN_00027ed2(local_10);
        local_1c = 0;
      }
      else {
        uVar1 = FUN_000215cc(param_5);
        iVar2 = FUN_00028780(param_2,param_3,local_14,local_18,2,local_c,uVar1,auStack_50,param_6);
        if (iVar2 == 0) {
          FUN_00020326(0x23,0x78,0x6a,"p12_crpt.c",0x67);
          FUN_00027ed2(local_10);
          local_1c = 0;
        }
        else {
          FUN_00027ed2(local_10);
          local_1c = FUN_0004126c(param_1,param_5,0,auStack_40,auStack_50,param_7);
          FUN_0002b000(auStack_40,0x20);
          FUN_0002b000(auStack_50,0x10);
        }
      }
    }
  }
  return local_1c;
}
