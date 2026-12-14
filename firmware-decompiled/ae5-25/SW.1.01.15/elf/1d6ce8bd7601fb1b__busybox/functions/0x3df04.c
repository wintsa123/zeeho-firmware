// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094568、FUN_0008b2c4、FUN_0009463c、FUN_00093fc0，使用字符串 "CD001"，并访问全局量 DAT_000ab98a，根据条件分支处理。
// 名称：FUN_0003df04
// 地址：0x3df04
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0003df04(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined1 auStack_68 [68];

  iVar1 = FUN_00094568(param_1,param_2,0x8000,0,0x200);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar2 = FUN_0008b2c4(iVar1 + 1,"CD001",5);
    if (iVar2 == 0) {
      iVar2 = 0x10;
      iVar6 = 0x8800;
      FUN_0009463c(param_1,iVar1 + 0x28,0x20);
      uVar5 = extraout_r1;
      do {
        uVar8 = FUN_00094568(param_1,uVar5,iVar6,iVar6 >> 0x1f,0x200);
        uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
        pcVar3 = (char *)uVar8;
        iVar1 = 0;
        if (pcVar3 == (char *)0x0) {
          return 0;
        }
        if (*pcVar3 == -1) {
          return 0;
        }
        if (*pcVar3 == '\x02') {
          pcVar7 = pcVar3 + 0x58;
          iVar4 = FUN_0008b2c4(pcVar7,&DAT_000ab98a,3);
          if ((iVar4 == 0) || (iVar4 = FUN_0008b2c4(pcVar7,&DAT_000ab98e,3), iVar4 == 0)) {
LAB_0003df92:
            FUN_00093fc0(auStack_68,0x40,pcVar3 + 0x28,1,0x20);
            iVar1 = FUN_0008b2c4(param_1 + 0x20,auStack_68,0x10);
            if (iVar1 == 0) {
              return 0;
            }
            FUN_0009463c(param_1,auStack_68,0x20);
            return 0;
          }
          uVar8 = FUN_0008b2c4(pcVar7,&DAT_000ab992,3);
          uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
          if ((int)uVar8 == 0) goto LAB_0003df92;
          iVar6 = iVar6 + 0x800;
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    else {
      iVar1 = FUN_0008b2c4(iVar1 + 9,"CDROM",5);
      iVar1 = -(uint)(iVar1 != 0);
    }
  }
  return iVar1;
}
