// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fef0、FUN_0001ff74、FUN_0008603c、FUN_0001fe28、FUN_00024dac，使用字符串 "reloading /etc/inittab"，并访问全局量 DAT_000d9a60，根据条件分支处理。
// 名称：FUN_00024e08
// 地址：0x24e08
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00024e08(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  bool bVar8;

  uVar2 = 0;
  do {
    uVar1 = DAT_000d9a60;
    if (DAT_000d9a60 == 0) {
      return;
    }
    bVar8 = DAT_000d9a60 == 1;
    DAT_000d9a60 = 0;
    if (bVar8) {
      FUN_0001fef0(1,"reloading /etc/inittab");
      for (piVar6 = (int *)DAT_000d9228; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        *(undefined1 *)(piVar6 + 2) = 0;
      }
      FUN_0001ff74();
      puVar7 = &DAT_000d9228;
      while (puVar3 = (undefined4 *)*puVar7, uVar2 = 0, puVar3 != (undefined4 *)0x0) {
        if (((*(byte *)(puVar3 + 2) & 0xfe) == 0) && (puVar3[1] == 0)) {
          *puVar7 = *puVar3;
          FUN_0008603c();
        }
        else {
          puVar7 = puVar3;
        }
      }
LAB_00024e3c:
      if ((0x40009400 >> (uVar1 & 0xff)) << 0x1f < 0) {
        FUN_0001fe28(uVar2);
        FUN_00024dac();
        if (uVar1 == 0xf) goto LAB_00024ed8;
        uVar2 = 0xcdef0123;
        pcVar5 = "halt";
        if (uVar1 == 0xc) {
          uVar2 = 0x4321fedc;
          pcVar5 = "poweroff";
        }
        do {
          FUN_0001fef0(2,"Requesting system %s",pcVar5);
LAB_00024ed4:
          FUN_00090ff6(uVar2);
LAB_00024ed8:
          uVar2 = 0x1234567;
          pcVar5 = "reboot";
        } while( true );
      }
    }
    else if (uVar1 == 2) {
      FUN_00024d4c(0x20);
    }
    else {
      if (uVar1 != 3) goto LAB_00024e3c;
      for (piVar6 = (int *)DAT_000d9228; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        if (*(char *)(piVar6 + 2) < '\0') {
          FUN_0001fe28(uVar2);
          FUN_00024dac();
          FUN_00085270(0x89abcdef);
          iVar4 = FUN_00024c30((int)piVar6 + 9);
          if (iVar4 != 0) {
            FUN_000200a4((int)piVar6 + 0x29);
          }
          uVar2 = 0xcdef0123;
          goto LAB_00024ed4;
        }
      }
    }
    uVar2 = 1;
  } while( true );
}
