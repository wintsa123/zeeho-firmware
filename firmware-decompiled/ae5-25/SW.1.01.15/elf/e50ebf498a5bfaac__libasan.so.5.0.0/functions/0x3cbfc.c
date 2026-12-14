// 功能：实现 __asan_stack_malloc_1：初始化、分配或创建对象并建立所需关联；调用 FUN_0003c468、FUN_0003c7c4、FUN_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015e9f4，根据条件分支处理。
// 名称：__asan_stack_malloc_1
// 地址：0x3cbfc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint __asan_stack_malloc_1(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *extraout_r1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  bool bVar9;
  undefined1 auStack_2c [8];

  iVar1 = FUN_0003c468();
  if (iVar1 != 0) {
    puVar2 = auStack_2c;
    uVar6 = *(uint *)(iVar1 + 0x2c);
    if (*(char *)(iVar1 + 0x30) != '\0') {
      FUN_0003c7c4();
      puVar2 = extraout_r1;
    }
    iVar4 = 1 << (uVar6 - 7 & 0xff);
    if (0 < iVar4) {
      uVar3 = *(uint *)(iVar1 + 4);
      uVar5 = iVar4 + uVar3;
      do {
        uVar8 = uVar3 & ~(-1 << (uVar6 - 7 & 0xff));
        uVar3 = uVar3 + 1;
        iVar4 = (0x200 << (uVar6 - 0xf & 0xff)) + 0x1000 + uVar8;
        *(uint *)(iVar1 + 4) = uVar3;
        puVar7 = (undefined1 *)(iVar1 + iVar4);
        if (*(char *)(iVar1 + iVar4) == '\0') {
          *puVar7 = 1;
          uVar6 = (1 << (uVar6 & 0xff)) + 0x1000 + (1 << (uVar6 - 5 & 0xff)) + uVar8 * 0x80 + iVar1;
          *(undefined1 **)(uVar6 + 0xc) = puVar2;
          *(undefined1 **)(uVar6 + 0x7c) = puVar7;
          if ((0x1fffffff < uVar6) &&
             ((DAT_0015e9f4 == 0 || uVar6 < DAT_0015e9f4 || (DAT_0015e9f8 < uVar6)))) {
            uVar5 = (DAT_0015e9fc >> 3) + 0x20000001;
            uVar3 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
            bVar9 = uVar3 == 0;
            if (uVar3 == 0) {
              bVar9 = uVar5 <= uVar6;
            }
            if (DAT_0015e9fc < uVar6) {
              bVar9 = false;
            }
            if (!bVar9) {
              if (DAT_0015ae8a == '\0') {
                if (DAT_0015e9f4 == 0) {
                  if (uVar6 < 0x24000000) goto LAB_0003ccfc;
                }
                else {
                  if (0xe0000000 < DAT_0015e9f4 >> 3 || uVar6 <= (DAT_0015e9f4 >> 3) + 0x1fffffff) {
                    if (uVar6 < 0x24000000) goto LAB_0003ccfc;
                    goto LAB_0003cc8a;
                  }
                  if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= uVar6)
                     && (uVar6 <= DAT_0015e9f4 - 1)) goto LAB_0003cc8a;
                  if (uVar6 < DAT_0015e9f8 + 1) goto LAB_0003ccfc;
                }
                uVar3 = uVar5 >> 3 | uVar3 << 0x1d;
                if (0xe0000000 < uVar3 || uVar6 <= uVar3 + 0x1fffffff) goto LAB_0003cc8a;
              }
LAB_0003ccfc:
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                           ,0x179,"((AddrIsInMem(p))) != (0)",uVar6,0,0);
            }
          }
LAB_0003cc8a:
          *(undefined8 *)((uVar6 >> 3) + 0x20000000) = 0;
          *(undefined8 *)((uVar6 >> 3) + 0x20000008) = 0;
          return uVar6;
        }
      } while (uVar3 != uVar5);
    }
  }
  return 0;
}
