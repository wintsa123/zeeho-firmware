// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ddd8、IsPowerOfTwo、FUN_0002a4d0、FUN_000212fc、FUN_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00055374，根据条件分支处理。
// 名称：FUN_00018ff0
// 地址：0x18ff0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00018ff0(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if ((DAT_00055374 & DAT_00055374 - 1) != 0) {
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  iVar3 = param_1[1];
  uVar4 = param_2 + (DAT_00055374 - 1) & -DAT_00055374;
  if (*param_1 - iVar3 < (int)uVar4) {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    uVar5 = DAT_000c0a70;
    if (DAT_000c0a70 < uVar4) {
      uVar5 = uVar4;
    }
    iVar3 = FUN_000221d0(uVar5,"Allocate",0);
    pcVar1 = DAT_00097f4c;
    iVar2 = iVar3 + uVar5;
    param_1[1] = iVar3;
    *param_1 = iVar2;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(iVar3,uVar5);
      iVar2 = *param_1;
      iVar3 = param_1[1];
    }
    if (iVar2 - iVar3 < (int)uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator.cc"
                   ,0xd4,"((allocated_end_ - allocated_current_ >= (sptr)size)) != (0)",iVar3,0,0);
    }
  }
  param_1[1] = uVar4 + iVar3;
  return iVar3;
}
