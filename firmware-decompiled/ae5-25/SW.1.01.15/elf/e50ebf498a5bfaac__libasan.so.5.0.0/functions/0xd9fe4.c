// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000e44b8、FUN_000e5904、FUN_000d94f8、FUN_000e6f10、FUN_000e59e0，使用字符串 "Shadow memory range interleaves with an exist…"，并访问全局量 DAT_0015e9fc，根据条件分支处理。
// 名称：FUN_000d9fe4
// 地址：0xd9fe4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d9fe4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  __asan_shadow_memory_dynamic_address = 0x20000000;
  iVar1 = thunk_FUN_000e44b8();
  iVar1 = 0x20000000 - iVar1;
  iVar2 = FUN_000e5904(iVar1,(DAT_0015e9fc >> 3) + 0x20000000);
  if (DAT_00189984 != 0) {
    FUN_000d94f8();
  }
  if (iVar2 == 0) {
    if (((DAT_0015e9f4 == 0) || (iVar2 = FUN_000e5904(iVar1,DAT_0015e9f4 - 1), iVar2 == 0)) ||
       (iVar2 = FUN_000e5904(DAT_0015e9f8 + 1,(DAT_0015e9fc >> 3) + 0x20000000), iVar2 == 0)) {
      FUN_000e6f10(
                  "Shadow memory range interleaves with an existing memory mapping. ASan cannot proceed correctly. ABORTING.\n"
                  );
      FUN_000e6f10("ASan shadow was supposed to be located in the [%p-%p] range.\n",iVar1,
                   (DAT_0015e9fc >> 3) + 0x20000000,0xdfffffff < DAT_0015e9fc >> 3);
      FUN_000e59e0();
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    FUN_000d9df0(iVar1,0x23ffffff,"low shadow");
    FUN_000d9df0((DAT_0015e9f4 >> 3) + 0x20000000,(DAT_0015e9f8 >> 3) + 0x20000000,"mid shadow");
    uVar3 = DAT_0015e9fc >> 3;
    FUN_000d9df0((uVar3 + 0x20000001 >> 3 | (uint)(0xdffffffe < uVar3) << 0x1d) + 0x20000000,
                 uVar3 + 0x20000000,"high shadow");
    if (DAT_0015e9f4 == 0) {
      uVar3 = (DAT_0015e9fc >> 3) + 0x20000001 >> 3 | (uint)(0xdffffffe < DAT_0015e9fc >> 3) << 0x1d
      ;
    }
    else {
      uVar3 = DAT_0015e9f4 >> 3;
    }
    FUN_000d9ed0(0x24000000,uVar3 + 0xfc000000);
    iVar2 = 1;
    iVar1 = 0;
    if (DAT_0015e9f4 != 0) {
      iVar1 = (DAT_0015e9f8 >> 3) + 0x20000001;
      iVar2 = DAT_0015e9f4 - iVar1;
    }
    FUN_000d9ed0(iVar1,iVar2);
    iVar2 = 1;
    iVar1 = 0;
    if (DAT_0015e9f4 != 0) {
      iVar1 = DAT_0015e9f8 + 1;
      iVar2 = (0x20000000 - iVar1) +
              ((DAT_0015e9fc >> 3) + 0x20000001 >> 3 |
              (uint)(0xdffffffe < DAT_0015e9fc >> 3) << 0x1d);
    }
    FUN_000d9ed0(iVar1,iVar2);
    return;
  }
  FUN_000d9df0(iVar1,0x23ffffff,"low shadow");
  uVar3 = DAT_0015e9fc >> 3;
  FUN_000d9df0((uVar3 + 0x20000001 >> 3 | (uint)(0xdffffffe < uVar3) << 0x1d) + 0x20000000,
               uVar3 + 0x20000000,"high shadow");
  if (DAT_0015e9f4 == 0) {
    uVar3 = (DAT_0015e9fc >> 3) + 0x20000001 >> 3 | (uint)(0xdffffffe < DAT_0015e9fc >> 3) << 0x1d;
  }
  else {
    uVar3 = DAT_0015e9f4 >> 3;
  }
  FUN_000d9ed0(0x24000000,uVar3 + 0xfc000000);
  if (DAT_0015e9f4 != 0) {
    uVar3 = DAT_0015e9f4 >> 3;
    uVar4 = DAT_0015e9fc >> 3;
    uVar5 = uVar4 + 0x20000001 >> 3 | (uint)(0xdffffffe < uVar4) << 0x1d;
    if (uVar3 != uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_shadow_setup.cc"
                   ,0x86,
                   "((((kMidMemBeg ? (((kMidMemBeg) >> kDefaultShadowScale) + (kDefaultShadowOffset32)) : (((((((kHighMemEnd) >> kDefaultShadowScale) + (kDefaultShadowOffset32)) + 1)) >> kDefaultShadowScale) + (kDefaultShadowOffset32))) - 1))) == (((((((((kHighMemEnd) >> kDefaultShadowScale) + (kDefaultShadowOffset32)) + 1)) >> kDefaultShadowScale) + (kDefaultShadowOffset32)) - 1))"
                   ,uVar4,uVar3 + 0x1fffffff,0xe0000000 < uVar3,uVar5 + 0x1fffffff,
                   0xe0000000 < uVar5);
    }
  }
  return;
}
