// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040c02、FUN_00020326、FUN_0009ffae、FUN_000a0638、FUN_000711d6，使用字符串 "cms_sd.c"，并访问全局量 LAB_0009b0cc，根据条件分支处理。
// 名称：FUN_0009af7a
// 地址：0x9af7a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009af7a(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_74 [64];
  undefined4 local_34;
  undefined4 local_30;
  undefined1 auStack_2c [24];
  undefined4 local_14;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  FUN_00040c02(auStack_2c);
  if (*(int *)(param_2 + 0x20) == 0) {
    FUN_00020326(0x2e,0x96,0x85,"cms_sd.c",0x275);
    return 0;
  }
  iVar1 = FUN_0009ffae(auStack_2c,param_3,*(undefined4 *)(param_2 + 8));
  if (iVar1 == 0) goto LAB_0009b0cc;
  iVar1 = FUN_000a0638(param_2);
  if (iVar1 < 0) {
    uVar2 = FUN_000711d6(*(undefined4 *)(param_2 + 0x20));
    local_10 = FUN_00029df8(uVar2,"cms_sd.c",0x294);
    if (local_10 == 0) {
      FUN_00020326(0x2e,0x96,0x41,"cms_sd.c",0x297);
      goto LAB_0009b0cc;
    }
    iVar1 = FUN_00070ea2(auStack_2c,local_10,&local_34,*(undefined4 *)(param_2 + 0x20));
    if (iVar1 == 0) {
      FUN_00020326(0x2e,0x96,0x8b,"cms_sd.c",0x29d);
      FUN_0002a054(local_10);
      goto LAB_0009b0cc;
    }
    FUN_00027974(*(undefined4 *)(param_2 + 0x14),local_10,local_34);
  }
  else {
    local_14 = **(undefined4 **)(*(int *)(param_1 + 4) + 8);
    FUN_00040e9c(auStack_2c,auStack_74,&local_30);
    iVar1 = FUN_000a073c(param_2,0x33,4,auStack_74,local_30);
    if (((iVar1 == 0) || (iVar1 = FUN_000a073c(param_2,0x32,6,local_14,0xffffffff), iVar1 < 1)) ||
       (iVar1 = FUN_0009b13e(param_2), iVar1 == 0)) goto LAB_0009b0cc;
  }
  local_c = 1;
LAB_0009b0cc:
  FUN_0004113e(auStack_2c);
  return local_c;
}
