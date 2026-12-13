// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：mDNSPosixProcessFDSet
// 地址：0x147e34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void mDNSPosixProcessFDSet(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0x5b0,"mDNSPosixProcessFDSet");
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("readfds != NULL","src/mDNSPosix/mDNSPosix.c",0x5b1,"mDNSPosixProcessFDSet");
  }
  piVar4 = (int *)param_1[0x7f5];
  uVar3 = *(uint *)*param_1;
  if (uVar3 != 0xffffffff) {
    uVar1 = uVar3 & 0x1f;
    uVar2 = uVar3 + 0x1f & (int)uVar3 >> 0x20;
    if (uVar3 != 0xffffffff) {
      uVar2 = uVar3;
    }
    if (-1 < (int)-uVar3) {
      uVar1 = -(-uVar3 & 0x1f);
    }
    uVar5 = *(uint *)(param_2 + ((int)uVar2 >> 5) * 4);
    uVar3 = 1 << (uVar1 & 0xff);
    if ((uVar5 & uVar3) != 0) {
      *(uint *)(param_2 + ((int)uVar2 >> 5) * 4) = uVar5 & ~uVar3;
      FUN_00147050(param_1,0,*(undefined4 *)*param_1);
    }
  }
  do {
    while( true ) {
      if (piVar4 == (int *)0x0) {
        return;
      }
      uVar3 = piVar4[0x52b];
      if (uVar3 != 0xffffffff) break;
LAB_00147e86:
      piVar4 = (int *)*piVar4;
    }
    uVar1 = uVar3 & 0x1f;
    uVar2 = uVar3 + 0x1f & (int)uVar3 >> 0x20;
    if (uVar3 != 0xffffffff) {
      uVar2 = uVar3;
    }
    if (-1 < (int)-uVar3) {
      uVar1 = -(-uVar3 & 0x1f);
    }
    uVar5 = *(uint *)(param_2 + ((int)uVar2 >> 5) * 4);
    uVar3 = 1 << (uVar1 & 0xff);
    if ((uVar5 & uVar3) == 0) goto LAB_00147e86;
    *(uint *)(param_2 + ((int)uVar2 >> 5) * 4) = uVar5 & ~uVar3;
    FUN_00147050(param_1,piVar4,piVar4[0x52b]);
    piVar4 = (int *)*piVar4;
  } while( true );
}
