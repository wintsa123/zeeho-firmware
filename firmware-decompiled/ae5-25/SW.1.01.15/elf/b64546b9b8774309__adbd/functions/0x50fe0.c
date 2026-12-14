// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040c02、FUN_0002c2a0、FUN_0003e1ae、FUN_0003df08、FUN_00020326，使用字符串 "pk7_doit.c"，并访问全局量 LAB_0005129c，根据条件分支处理。
// 名称：FUN_00050fe0
// 地址：0x50fe0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00050fe0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [64];
  size_t local_50;
  undefined4 local_4c;
  int local_48;
  undefined1 auStack_44 [24];
  int local_2c;
  int local_28;
  undefined4 *local_24;
  int local_20;
  size_t *local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  FUN_00040c02(auStack_44);
  iVar1 = FUN_0002c2a0(*(undefined4 *)(param_2 + 0x10));
  if ((iVar1 == 0x16) || (iVar1 = FUN_0002c2a0(*(undefined4 *)(param_2 + 0x10)), iVar1 == 0x18)) {
    local_14 = FUN_0002c2a0(**(undefined4 **)(param_3 + 8));
    local_10 = param_1;
    while ((local_10 != 0 && (local_10 = FUN_0003e1ae(local_10,0x208), local_10 != 0))) {
      FUN_0003df08(local_10,0x78,0,&local_48);
      if (local_48 == 0) {
        FUN_00020326(0x21,0x71,0x44,"pk7_doit.c",0x3ea);
        goto LAB_0005129c;
      }
      uVar2 = FUN_000216f8(local_48);
      iVar1 = FUN_00021678(uVar2);
      if (local_14 == iVar1) {
LAB_00051100:
        FUN_00040f42(auStack_44,local_48);
        local_18 = *(int *)(param_3 + 0xc);
        if ((local_18 != 0) && (iVar1 = FUN_00040112(local_18), iVar1 != 0)) {
          local_4c = 0;
          FUN_00040e9c(auStack_44,auStack_90,&local_50);
          local_1c = (size_t *)FUN_000513f0(local_18);
          if (local_1c == (size_t *)0x0) {
            FUN_00020326(0x21,0x71,0x6c,"pk7_doit.c",0x408);
            goto LAB_0005129c;
          }
          if ((*local_1c != local_50) ||
             (iVar1 = memcmp((void *)local_1c[2],auStack_90,local_50), iVar1 != 0)) {
            FUN_00020326(0x21,0x71,0x65,"pk7_doit.c",0x417);
            local_c = 0xffffffff;
            goto LAB_0005129c;
          }
          uVar2 = FUN_0002c056(local_14);
          uVar2 = FUN_000210f2(uVar2);
          FUN_00040c6e(auStack_44,uVar2,0);
          local_20 = FUN_00024060(local_18,&local_4c,&DAT_000c36bc);
          if (local_20 < 1) {
            FUN_00020326(0x21,0x71,0xd,"pk7_doit.c",0x423);
            local_c = 0xffffffff;
            goto LAB_0005129c;
          }
          FUN_00040e52(auStack_44,local_4c,local_20);
          FUN_0002a054(local_4c);
        }
        local_24 = *(undefined4 **)(param_3 + 0x14);
        local_28 = FUN_00045742(param_4);
        if (local_28 == 0) {
          local_c = 0xffffffff;
        }
        else {
          local_2c = FUN_00071030(auStack_44,local_24[2],*local_24,local_28);
          FUN_000717dc(local_28);
          if (local_2c < 1) {
            FUN_00020326(0x21,0x71,0x69,"pk7_doit.c",0x438);
            local_c = 0xffffffff;
          }
          else {
            local_c = 1;
          }
        }
        goto LAB_0005129c;
      }
      uVar2 = FUN_000216f8(local_48);
      iVar1 = FUN_00021690(uVar2);
      if (local_14 == iVar1) goto LAB_00051100;
      local_10 = FUN_0003e212(local_10);
    }
    FUN_00020326(0x21,0x71,0x6c,"pk7_doit.c",0x3e3);
  }
  else {
    FUN_00020326(0x21,0x71,0x72,"pk7_doit.c",0x3d6);
  }
LAB_0005129c:
  FUN_0004113e(auStack_44);
  return local_c;
}
