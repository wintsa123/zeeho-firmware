// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009efc6、FUN_0009eef4、FUN_0005528c、FUN_00085074、FUN_0009ed0e，使用字符串 "/dev/tty"，并访问全局量 DAT_000d9bb4，根据条件分支处理。
// 名称：FUN_0005614c
// 地址：0x5614c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005614c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;

  iVar2 = DAT_000d9bb4;
  iVar1 = DAT_000d9a5c;
  iVar3 = DAT_000d91c0;
  if ((DAT_000d9b30 != param_1) && (*(int *)(DAT_000d9a5c + 0xc) == 0)) {
    if (param_1 == 0) {
      FUN_0009efc6(DAT_000d91c0,DAT_000d9bb4);
      FUN_0009eef4(0,iVar2);
      FUN_0005528c(0x14);
      FUN_0005528c(0x16);
      FUN_0005528c(0x15);
    }
    else {
      iVar2 = FUN_00085074("/dev/tty",2);
      if (iVar2 < 0) {
        iVar3 = 2;
        do {
          iVar4 = FUN_0009ed0e(iVar3);
          if (iVar4 != 0) goto LAB_0005617e;
          bVar6 = iVar3 != 0;
          iVar3 = iVar3 + -1;
        } while (bVar6);
      }
      else {
        iVar3 = iVar2;
LAB_0005617e:
        iVar3 = FUN_000986e0(iVar3,0x406,10);
        if (-1 < iVar2) {
          FUN_0009ea74(iVar2);
        }
        if (-1 < iVar3) {
          while (iVar2 = FUN_0009efaa(iVar3), -1 < iVar2) {
            iVar4 = FUN_0009ecce();
            if (iVar4 == iVar2) {
              DAT_000d9bb4 = iVar4;
              FUN_0005528c(0x14);
              FUN_0005528c(0x16);
              FUN_0005528c(0x15);
              uVar5 = *(undefined4 *)(iVar1 + 8);
              FUN_0009eef4(0,uVar5);
              FUN_00055f6c(iVar3,uVar5);
              goto LAB_00056216;
            }
            FUN_0009bf0e(0,0x15);
          }
        }
      }
      FUN_000955c8("can\'t access tty; job control turned off");
      *(undefined1 *)(DAT_000d9a5c + 0x41) = 0;
    }
    if (-1 < iVar3) {
      FUN_0009ea74(iVar3);
    }
    iVar3 = -1;
    param_1 = 0;
LAB_00056216:
    DAT_000d91c0 = iVar3;
    DAT_000d9b30 = param_1;
  }
  return;
}
