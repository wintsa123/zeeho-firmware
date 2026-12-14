// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getopt_long、exit、FUN_00010a9c、Network_getLocalAddrIpv4、__android_log_print，使用字符串 "network_utils"，并访问全局量 DAT_00021e70，根据条件分支处理。
// 名称：FUN_000107c4
// 地址：0x107c4
// 组件：nw_utils
// 反编译器：Ghidra 12.2

void FUN_000107c4(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [16];
  undefined4 auStack_80 [6];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  do {
    while( true ) {
      iVar1 = getopt_long(param_1,param_2,"",&DAT_00021e70,auStack_94);
      if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      if (iVar1 != 3) break;
      if (2 < param_1) {
        puVar3 = auStack_80;
        uVar4 = *(undefined4 *)(param_2 + 8);
        FUN_00010a9c(puVar3,"network_utils","network_utils","getLocalAddrIpv4",1);
        uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_68 = 0;
        local_64 = 0;
        local_34 = 0;
        local_54 = 0;
        local_4c = 0;
        local_44 = 0;
        local_3c = 0;
        uStack_30 = 0;
        uStack_50 = uStack_60;
        uStack_48 = uStack_60;
        uStack_40 = uStack_60;
        uStack_38 = uStack_60;
        uStack_2c = uStack_60;
        iVar1 = Network_getLocalAddrIpv4(uVar4,auStack_90,&local_68,0x40);
        if (iVar1 < 0) {
          __android_log_print(4,"network_utils","Get %s\'s ipv4 address fail",uVar4);
        }
        else {
          __android_log_print(4,"network_utils","Get %s\'s ipv4 address success, Result[%s]",uVar4,
                              &local_68);
        }
        goto LAB_0001094a;
      }
LAB_000107fe:
      FUN_00010a7c();
    }
    if (iVar1 == 4) {
      if (2 < param_1) {
        puVar3 = auStack_80;
        uVar4 = *(undefined4 *)(param_2 + 8);
        FUN_00010a9c(puVar3,"network_utils","network_utils","getLocalAddrIpv6",1);
        uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_68 = 0;
        local_64 = 0;
        local_34 = 0;
        local_54 = 0;
        local_4c = 0;
        local_44 = 0;
        local_3c = 0;
        uStack_30 = 0;
        uStack_50 = uStack_60;
        uStack_48 = uStack_60;
        uStack_40 = uStack_60;
        uStack_38 = uStack_60;
        uStack_2c = uStack_60;
        iVar1 = Network_getLocalAddrIpv6(uVar4,auStack_90,&local_68,0x40);
        if (iVar1 < 0) {
          __android_log_print(4,"network_utils","Get %s\'s ipv6 address fail",uVar4);
        }
        else {
          __android_log_print(4,"network_utils","Get %s\'s ipv6 address success, Result[%s]",uVar4,
                              &local_68);
        }
        goto LAB_0001094a;
      }
      goto LAB_000107fe;
    }
    if ((iVar1 != 2) || (param_1 < 4)) goto LAB_000107fe;
    uVar4 = *(undefined4 *)(param_2 + 8);
    uVar5 = *(undefined4 *)(param_2 + 0xc);
    puVar3 = &local_68;
    FUN_00010a9c(puVar3,"network_utils","network_utils","setLocalAddrIpv4",1);
    iVar1 = Network_setLocalAddrIpv4(uVar4,uVar5);
    if (iVar1 < 0) {
      pcVar2 = "Set %s\'s ip address to %s fail";
    }
    else {
      pcVar2 = "Set %s\'s ip address to %s success";
    }
    __android_log_print(4,"network_utils",pcVar2,uVar4,uVar5);
LAB_0001094a:
    FUN_00010b98(puVar3);
  } while( true );
}
