// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000da774、FUN_000ed6e4、FUN_000ec004、FUN_000eb2f0、FUN_000ec2e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ecc0，根据条件分支处理。
// 名称：FUN_000da818
// 地址：0xda818
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000da818(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_34 [4];
  int local_30;
  undefined1 auStack_2c [8];

  iVar1 = FUN_000da774();
  if (iVar1 != 0) {
    if (DAT_0015ecc0 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_suppressions.cc"
                   ,0x45,"((suppression_ctx)) != (0)",0,0,0);
    }
    uVar2 = FUN_000ec004();
    if (param_1[1] != 0) {
      uVar6 = 0;
      do {
        while( true ) {
          iVar1 = *(int *)(*param_1 + uVar6 * 4);
          if (iVar1 == 0) {
            return 0;
          }
          iVar3 = FUN_000eb2f0(DAT_0015ecc0,"interceptor_via_lib");
          if (iVar3 != 0) {
            local_30 = 0;
            iVar3 = FUN_000ec2e4(uVar2,iVar1,&local_30,auStack_2c);
            if (((iVar3 != 0) && (local_30 != 0)) &&
               (iVar3 = FUN_000eb328(DAT_0015ecc0,local_30,"interceptor_via_lib",auStack_34),
               iVar3 != 0)) {
              return iVar3;
            }
          }
          iVar3 = FUN_000eb2f0(DAT_0015ecc0,"interceptor_via_fun");
          if (iVar3 == 0) break;
          piVar4 = (int *)FUN_000ec338(uVar2,iVar1);
          if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_suppressions.cc"
                         ,0x54,"((frames)) != (0)");
          }
          piVar5 = piVar4;
          do {
            if ((piVar5[5] != 0) &&
               (iVar1 = FUN_000eb328(DAT_0015ecc0,piVar5[5],"interceptor_via_fun",auStack_34),
               iVar1 != 0)) {
              FUN_000eb6c8(piVar4);
              return iVar1;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
          uVar6 = uVar6 + 1;
          FUN_000eb6c8(piVar4);
          if ((uint)param_1[1] <= uVar6) {
            return 0;
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)param_1[1]);
    }
  }
  return 0;
}
