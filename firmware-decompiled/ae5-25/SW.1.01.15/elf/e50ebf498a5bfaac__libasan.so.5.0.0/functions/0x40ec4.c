// 功能：实现 __asan_before_dynamic_init：初始化、分配或创建对象并建立所需关联；调用 FUN_000d39d8、FUN_000ed6e4、FUN_000e39e4、FUN_000e6ef0、FUN_000e3a54，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ae5c，根据条件分支处理。
// 名称：__asan_before_dynamic_init
// 地址：0x40ec4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_before_dynamic_init(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  if (((DAT_0015ae5c == '\0') || (iVar2 = FUN_000d39d8(), cVar1 = DAT_0015ae95, iVar2 == 0)) ||
     (DAT_0015aef0 == (int *)0x0)) {
    return;
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                 ,0x197,"((module_name)) != (0)",DAT_0015aef0,0,0);
  }
  if (DAT_0015e9ec == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                 ,0x198,"((asan_inited)) != (0)",0,0,0);
  }
  FUN_000e39e4();
  if (2 < DAT_0015ae58) {
    FUN_000e6ef0("DynInitPoison module: %s\n",param_1);
  }
  uVar7 = DAT_0015aef0[2];
  if (uVar7 != 0) {
    uVar6 = 0;
    iVar2 = 0;
    uVar4 = uVar7;
    while( true ) {
      if (iVar2 != 0 || uVar4 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",0,uVar6,iVar2,uVar4,0);
      }
      iVar5 = *DAT_0015aef0 + uVar6 * 0x24;
      if (*(char *)(iVar5 + 0x20) == '\0') {
        if (*(int *)(iVar5 + 0x10) == param_1) {
          if (cVar1 == '\0') {
            *(undefined1 *)(iVar5 + 0x20) = 1;
          }
        }
        else {
          uVar4 = *(uint *)(*DAT_0015aef0 + uVar6 * 0x24);
          uVar3 = *(int *)(iVar5 + 8) + uVar4;
          iVar5 = (uVar4 >> 3) + 0x20000000;
          (*DAT_0015af58)(iVar5,0xf6,
                          (uVar3 - 8 >> 3 | ((7 < uVar3) - 1) * 0x20000000) + (0x20000001 - iVar5));
        }
      }
      bVar8 = 0xfffffffe < uVar6;
      uVar6 = uVar6 + 1;
      iVar2 = iVar2 + (uint)bVar8;
      if (uVar7 <= uVar6) break;
      uVar4 = DAT_0015aef0[2];
    }
  }
  FUN_000e3a54(&DAT_0015aeb0);
  return;
}
