// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d046、FUN_000986b4、FUN_0008b2c4、FUN_0008bb28、FUN_0008b2f8，使用字符串 "%d.%d.%d.%d"，并访问全局量 LAB_00087656，根据条件分支处理。
// 名称：FUN_0008763c
// 地址：0x8763c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008763c(int param_1,undefined1 *param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char acStack_84 [100];

  if (param_1 == 2) {
    uVar4 = FUN_0009d046(param_3,param_4,"%d.%d.%d.%d",*param_2,param_2[1],param_2[2],param_2[3]);
    if (uVar4 < param_4) {
      return param_3;
    }
  }
  else {
    if (param_1 != 10) {
      puVar1 = (undefined4 *)FUN_000986b4();
      uVar6 = 0x61;
      goto LAB_00087656;
    }
    iVar2 = FUN_0008b2c4(param_2,&DAT_000c68b8,0xc);
    if (iVar2 == 0) {
      FUN_0009d046(acStack_84,100,"%x:%x:%x:%x:%x:%x:%d.%d.%d.%d",CONCAT11(*param_2,param_2[1]),
                   CONCAT11(param_2[2],param_2[3]),CONCAT11(param_2[4],param_2[5]),
                   CONCAT11(param_2[6],param_2[7]),CONCAT11(param_2[8],param_2[9]),
                   CONCAT11(param_2[10],param_2[0xb]),param_2[0xc],param_2[0xd],param_2[0xe],
                   param_2[0xf]);
    }
    else {
      FUN_0009d046(acStack_84,100,"%x:%x:%x:%x:%x:%x:%x:%x",CONCAT11(*param_2,param_2[1]),
                   CONCAT11(param_2[2],param_2[3]),CONCAT11(param_2[4],param_2[5]),
                   CONCAT11(param_2[6],param_2[7]),CONCAT11(param_2[8],param_2[9]),
                   CONCAT11(param_2[10],param_2[0xb]),CONCAT11(param_2[0xc],param_2[0xd]),
                   CONCAT11(param_2[0xe],param_2[0xf]));
    }
    iVar2 = 0;
    iVar8 = 2;
    iVar7 = 0;
    pcVar3 = acStack_84;
    while( true ) {
      if (*pcVar3 == '\0') break;
      if (((iVar7 == 0) || (*pcVar3 == ':')) &&
         (iVar5 = FUN_0008bb28(pcVar3,&DAT_000c68b5), iVar8 < iVar5)) {
        iVar2 = iVar7;
        iVar8 = iVar5;
      }
      iVar7 = iVar7 + 1;
      pcVar3 = pcVar3 + 1;
    }
    if (3 < iVar8) {
      acStack_84[iVar2 + 1] = ':';
      acStack_84[iVar2] = ':';
      FUN_0008b2f8(acStack_84 + iVar2 + 2,acStack_84 + iVar8 + iVar2,((iVar7 - iVar2) - iVar8) + 1);
    }
    uVar4 = FUN_0008b934(acStack_84);
    if (uVar4 < param_4) {
      FUN_0008b908(param_3,acStack_84);
      return param_3;
    }
  }
  puVar1 = (undefined4 *)FUN_000986b4();
  uVar6 = 0x1c;
LAB_00087656:
  *puVar1 = uVar6;
  return 0;
}
