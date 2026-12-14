// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、FUN_00020e90、FUN_0005a6c8、FUN_0005a760、FUN_0005ae38，使用字符串 "Send Presence Request to GO %02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005851c
// 地址：0x5851c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0005851c(int param_1,undefined1 *param_2,undefined1 *param_3,undefined4 param_4,int param_5,
            int param_6,int param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int iStack_34;
  int local_30;
  undefined4 uStack_2c;

  FUN_00054846(param_1,
               "Send Presence Request to GO %02x:%02x:%02x:%02x:%02x:%02x (own interface %02x:%02x:%02x:%02x:%02x:%02x) freq=%u dur1=%u int1=%u dur2=%u int2=%u"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],*param_3,param_3[1],
               param_3[2],param_3[3],param_3[4],param_3[5],param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_00020e90(100);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_5 == 0 && param_6 == 0) {
      puVar4 = (undefined4 *)0x0;
      puVar5 = (undefined4 *)0x0;
    }
    else {
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_48 = 1;
      iStack_44 = param_5;
      iStack_40 = param_6;
      if (param_7 == 0 && param_8 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        local_38 = 2;
        iStack_34 = param_7;
        puVar4 = &local_38;
        local_30 = param_8;
        uStack_2c = uStack_3c;
      }
      puVar5 = &local_48;
    }
    FUN_0005a6c8(iVar1,1);
    uVar2 = FUN_0005a760(iVar1);
    FUN_0005ae38(iVar1,0,0,0,puVar5,puVar4);
    FUN_0005a79c(iVar1,uVar2);
    *(undefined4 *)(param_1 + 0x48c) = 0;
    iVar3 = FUN_00057b48(param_1,param_4,param_2,param_3,param_2,*(undefined4 *)(iVar1 + 8),
                         *(undefined4 *)(iVar1 + 4),200);
    if (iVar3 < 0) {
      FUN_00054846(param_1,"Failed to send Action frame");
    }
    FUN_00020f40(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}
