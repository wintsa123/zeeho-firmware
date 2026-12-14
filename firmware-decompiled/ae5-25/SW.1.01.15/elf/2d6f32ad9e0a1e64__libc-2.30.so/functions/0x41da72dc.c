// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、strlen、bcmp、clock_gettime、getpid，使用字符串 "XXXXXX"，并访问全局量 LAB_41da7466，根据条件分支处理。
// 名称：FUN_41da72dc
// 地址：0x41da72dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41da72dc(char *param_1,int param_2,uint param_3,int param_4)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 uVar7;
  char *__s1;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar11;
  stat64 local_90;

  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *(undefined4 *)((undefined *)0x8 + iVar8);
  sVar1 = strlen(param_1);
  if (param_2 + 5 < (int)sVar1) {
    __s1 = param_1 + ((sVar1 - 6) - param_2);
    iVar2 = bcmp(__s1,"XXXXXX",6);
    if (iVar2 == 0) {
      clock_gettime(1,(timespec *)&local_90);
      uVar9 = local_90.st_dev._4_4_ ^ (uint)local_90.st_dev;
      iVar2 = getpid();
      uVar9 = uVar9 ^ (uVar9 >> 8 | uVar9 << 0x18);
      uVar3 = uVar9 + 0x6e79cff8;
      iVar5 = iVar2 + (uint)(0x91863007 < uVar9);
      do {
        FUN_41e2f748(uVar9,iVar2,0x3e,0);
        *__s1 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[extraout_r2];
        uVar11 = FUN_41e2f748(uVar9,iVar2,0x3e,0);
        uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
        FUN_41e2f748((int)uVar11,uVar6,0x3e,0);
        __s1[1] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[extraout_r2_00];
        uVar11 = FUN_41e2f748((int)uVar11,uVar6,0x3e,0);
        uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
        FUN_41e2f748((int)uVar11,uVar6,0x3e,0);
        __s1[2] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[extraout_r2_01];
        uVar11 = FUN_41e2f748((int)uVar11,uVar6,0x3e,0);
        uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
        FUN_41e2f748((int)uVar11,uVar6,0x3e,0);
        __s1[3] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[extraout_r2_02];
        uVar11 = FUN_41e2f748((int)uVar11,uVar6,0x3e,0);
        uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
        FUN_41e2f748((int)uVar11,uVar6,0x3e,0);
        __s1[4] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[extraout_r2_03];
        uVar11 = FUN_41e2f748((int)uVar11,uVar6,0x3e,0);
        FUN_41e2f748((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x3e,0);
        __s1[5] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"[extraout_r2_04];
        if (param_4 == 1) {
          iVar4 = mkdir(param_1,0x1c0);
LAB_41da7466:
          if (-1 < iVar4) {
            *(undefined4 *)((undefined *)0x8 + iVar8) = uVar7;
            return iVar4;
          }
          if (*(int *)((undefined *)0x8 + iVar8) != 0x11) {
            return -1;
          }
        }
        else {
          if (param_4 != 2) {
            if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("! \"invalid KIND in __gen_tempname\"","../sysdeps/posix/tempname.c",
                            0x111,"__gen_tempname");
            }
            iVar4 = open(param_1,param_3 & 0xffffff3c | 0xc2,0x180);
            goto LAB_41da7466;
          }
          iVar4 = __lxstat64(3,param_1,&local_90);
          if (iVar4 < 0) {
            if (*(int *)((undefined *)0x8 + iVar8) == 2) {
              *(undefined4 *)((undefined *)0x8 + iVar8) = uVar7;
              return 0;
            }
            return -1;
          }
        }
        bVar10 = 0xffffe19e < uVar9;
        uVar9 = uVar9 + 0x1e61;
        iVar2 = iVar2 + (uint)bVar10;
        if (iVar2 == iVar5 && uVar9 == uVar3) {
          *(undefined4 *)((undefined *)0x8 + iVar8) = 0x11;
          return -1;
        }
      } while( true );
    }
  }
  *(undefined4 *)((undefined *)0x8 + iVar8) = 0x16;
  return -1;
}
