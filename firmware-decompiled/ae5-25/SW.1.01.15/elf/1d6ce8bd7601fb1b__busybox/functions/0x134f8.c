// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ecdc、FUN_0008876c、FUN_0009ed02、FUN_000974c8、FUN_000129f8，使用字符串 "you must be root"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000134f8
// 地址：0x134f8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000134f8(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined8 uVar5;
  int local_38;
  undefined4 local_34;
  int local_30;

  FUN_0009ecdc();
  FUN_0008876c();
  local_38 = FUN_0009ed02();
  iVar3 = DAT_000d9a80;
  if (local_38 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("you must be root");
  }
  *(undefined4 *)(DAT_000d9a80 + 0x68) = 0xd2f1a9fc;
  *(undefined4 *)(iVar3 + 0x6c) = 0x3f60624d;
  *(undefined1 *)(iVar3 + 0x45) = 0x10;
  uVar4 = FUN_000129f8();
  uVar5 = CONCAT44(extraout_s1,uVar4);
  *(undefined4 *)(iVar3 + 0x4c) = 0xffffffff;
  *(undefined8 *)(iVar3 + 0x60) = uVar5;
  *(undefined8 *)(iVar3 + 0x10) = uVar5;
  *(undefined8 *)(iVar3 + 0x20) = uVar5;
  uVar1 = FUN_000911d4(param_1,"^nqNxwp:*S:lI:d46aAbgL",&local_38,iVar3 + 0x28,iVar3 + 0x34,
                       iVar3 + 0x38);
  *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
  if ((uVar1 & 0x80) != 0) {
    uVar4 = FUN_000907c6(0,0x7b,2);
    *(undefined4 *)(iVar3 + 0x30) = uVar4;
    if ((*(int *)(iVar3 + 0x34) != 0) && (iVar2 = FUN_0001b1b8(), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00080764();
    }
    FUN_0009068e(*(undefined4 *)(iVar3 + 0x30));
    FUN_0009027c(*(undefined4 *)(iVar3 + 0x30),0,1,0x48);
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    FUN_00098b48(0,0,0xfffffff1);
  }
  if ((uVar1 & 1) == 0) {
    FUN_0001b400(2);
    DAT_000d91b0 = 0;
  }
  if (local_38 == 0) goto LAB_000135da;
  do {
    FUN_00097846(&local_38);
    FUN_0006bca0();
  } while (local_38 != 0);
  do {
    if (*(int *)(DAT_000d9a80 + 0x3c) != 0) {
LAB_0001362e:
      if ((int)(uVar1 << 0x1e) < 0) {
        DAT_000d9a98 = DAT_000d9a98 | 0x80000000;
        FUN_0009ea28(10);
      }
      FUN_00097078(0xc004,&LAB_000804b8_1);
      FUN_00097078(&DAT_00022000,1);
      return;
    }
    if ((uVar1 & 0x80) != 0) {
      *(undefined1 *)(DAT_000d9a80 + 0x45) = 1;
      goto LAB_0001362e;
    }
    FUN_000812cc();
LAB_000135da:
    iVar3 = FUN_0001dabc("/etc/ntp.conf");
    while (iVar2 = FUN_0001d8e8(iVar3,&local_34,0x470103,&DAT_000aa7bc), uVar4 = local_34,
          iVar2 != 0) {
      iVar2 = FUN_0008b8ec(local_34,"server");
      if ((iVar2 == 0) && (local_30 != 0)) {
        FUN_0006bca0();
      }
      else {
        FUN_000974ac("skipping %s:%u: unimplemented command \'%s\'","/etc/ntp.conf",
                     *(undefined4 *)(iVar3 + 0x18),uVar4);
      }
    }
    FUN_00090b6e(iVar3);
  } while( true );
}
