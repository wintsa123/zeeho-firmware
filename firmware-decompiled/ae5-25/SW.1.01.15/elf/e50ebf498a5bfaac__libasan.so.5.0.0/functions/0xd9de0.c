// 功能：实现 __asan_init：初始化、分配或创建对象并建立所需关联；调用 FUN_0002e850、FUN_000ed6e4、FUN_000de534、FUN_000e4808、FUN_0003f0ac，使用字符串 "AddressSanitizer"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：__asan_init
// 地址：0xd9de0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_init(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar5;
  undefined1 auStack_3c [24];

  FUN_0002e850();
  cVar1 = DAT_0015ea00;
  if (DAT_0015e9ec == 0) {
    DAT_0012f958 = "AddressSanitizer";
    if (DAT_0015ea00 != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_rtl.cc"
                   ,0x183,"((!asan_init_is_running && \"ASan init calls itself!\")) != (0)",
                   "AddressSanitizer",0,0);
    }
    DAT_0015ea00 = 1;
    FUN_000de534();
    FUN_000e4808();
    FUN_0003f0ac();
    FUN_000d0de4();
    FUN_000d0d7c();
    FUN_000d39c8(DAT_0015ae90);
    FUN_000da258(DAT_001899bc);
    FUN_000d0c8c();
    DAT_0015e9fc = FUN_000e4448();
    iVar2 = thunk_FUN_000e44b8();
    uVar5 = DAT_0015e9fc | iVar2 * 8 - 1U;
    DAT_0015e9fc = uVar5;
    uVar3 = thunk_FUN_000e44b8();
    uVar5 = uVar5 >> 3;
    __aeabi_uldivmod(uVar5 + 0x20000001,0xdffffffe < uVar5,uVar3,0);
    if ((extraout_r2 | extraout_r3) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_rtl.cc"
                   ,0x143,
                   "(((((((kHighMemEnd) >> kDefaultShadowScale) + (kDefaultShadowOffset32)) + 1) % GetMmapGranularity()))) == ((0))"
                   ,extraout_r2 | extraout_r3,extraout_r2,extraout_r3,0);
    }
    FUN_000d0c94();
    FUN_000ed608(&LAB_000d8438_1);
    FUN_000ed6d8(0xd8349);
    FUN_000e6d38(FUN_000d6354 + 1);
    __sanitizer_set_report_path(DAT_001899c0);
    __asan_option_detect_stack_use_after_return = (uint)DAT_0015ae5f;
    FUN_000e4804();
    FUN_000dc364(8);
    FUN_000dc3a4(&LAB_000d8340_1);
    FUN_000b9fc4();
    FUN_000e52e8();
    FUN_000d1d4c();
    FUN_000e5e28();
    FUN_000d9fe4();
    FUN_000d610c(&LAB_000d61f4_1);
    FUN_000e6034(FUN_000d60c8 + 1);
    FUN_0002ed68(auStack_3c,&DAT_0015ae40,&DAT_001899a8);
    FUN_0002f384(auStack_3c);
    FUN_000deae0();
    FUN_000de7b8(&LAB_00030374_1);
    DAT_0015e9ec = 1;
    DAT_0015ea00 = cVar1;
    if (DAT_0015ae8e != '\0') {
      thunk_FUN_000fe7e8(&LAB_000d8300_1);
    }
    FUN_000dec14(DAT_00189a19,DAT_00189a1c);
    if (DAT_0015ae96 != '\0') {
      FUN_0002e794();
    }
    FUN_000e4ec0();
    piVar4 = (int *)FUN_000dbe4c();
    iVar2 = *(int *)(*piVar4 + 4);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_rtl.cc"
                   ,0x1d7,"((0)) == ((main_thread->tid()))",iVar2,0,iVar2,0);
    }
    FUN_000d9930();
    FUN_000ef490();
    if ((DAT_001899cd != '\0') && (DAT_001899ce != '\0')) {
      if (DAT_0015aea8 == '\0') {
        thunk_FUN_000fe7e8(&DAT_000f1741);
      }
      else {
        thunk_FUN_000fe7e8((undefined *)0xf16c1);
      }
    }
    FUN_000da6b0();
    FUN_000f19ec();
    FUN_000ed18c();
    FUN_000f1a04();
    if (DAT_00189984 != 0) {
      FUN_000e6f10("AddressSanitizer Init done\n");
    }
    if (DAT_0015ae84 != 0) {
      FUN_000e6f10("Sleeping for %d second(s)\n");
      sleep(DAT_0015ae84);
    }
  }
  return;
}
