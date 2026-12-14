// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cb1c、FUN_0009125c、FUN_000974c8、FUN_0008b878、FUN_000974ac，使用字符串 "%s failed"，并访问全局量 DAT_000d9090，根据条件分支处理。
// 名称：FUN_0007cbac
// 地址：0x7cbac
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0007cbac(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar1 = FUN_0007cb1c();
  do {
    iVar2 = FUN_0009125c(&DAT_000d9090);
    if (iVar2 == 0) {
LAB_0007cbcc:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("%s failed",uVar1);
    }
    if (*(int *)(DAT_000d9a80 + 8) != 0) {
      iVar3 = FUN_0008b878(iVar2,0xd);
      FUN_000974ac(&DAT_000baf20,iVar3 - iVar2,iVar2);
    }
    uVar4 = FUN_0008b934(iVar2);
    if ((uVar4 < 4) || (*(char *)(iVar2 + 3) != '-')) {
      iVar3 = FUN_0009d462(iVar2);
      if (*(int *)(DAT_000d9a80 + 4) != 0) {
        FUN_0009ea28(0);
      }
      FUN_0008603c(iVar2);
      if ((param_3 == -1) || (iVar3 == param_3)) {
        FUN_0008603c(uVar1);
        return iVar3;
      }
      goto LAB_0007cbcc;
    }
    FUN_0008603c();
  } while( true );
}
