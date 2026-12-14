// 功能：实现 __asan_stack_free_3：清理、释放相关资源或注销对象；调用 FUN_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015e9f4，根据条件分支处理。
// 名称：__asan_stack_free_3
// 地址：0x3d434
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_stack_free_3(uint param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  bool bVar4;

  **(undefined1 **)(param_1 + 0x1fc) = 0;
  if ((0x1fffffff < param_1) &&
     ((DAT_0015e9f4 == 0 || param_1 < DAT_0015e9f4 || (DAT_0015e9f8 < param_1)))) {
    uVar1 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar3 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar4 = uVar3 == 0;
    if (uVar3 == 0) {
      bVar4 = uVar1 <= param_1;
    }
    if (DAT_0015e9fc < param_1) {
      bVar4 = false;
    }
    if (!bVar4) {
      if (DAT_0015ae8a == '\0') {
        if (DAT_0015e9f4 == 0) {
          if (param_1 < 0x24000000) goto LAB_0003d540;
        }
        else {
          if (0xe0000000 < DAT_0015e9f4 >> 3 || param_1 <= (DAT_0015e9f4 >> 3) + 0x1fffffff) {
            if (param_1 < 0x24000000) goto LAB_0003d540;
            goto LAB_0003d51c;
          }
          if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= param_1) &&
             (param_1 <= DAT_0015e9f4 - 1)) goto LAB_0003d51c;
          if (param_1 < DAT_0015e9f8 + 1) goto LAB_0003d540;
        }
        uVar1 = uVar1 >> 3 | uVar3 << 0x1d;
        uVar3 = (uint)(0xe0000000 < uVar1);
        if (uVar3 != 0 || param_1 <= uVar1 + 0x1fffffff) goto LAB_0003d51c;
      }
LAB_0003d540:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                   ,0x179,"((AddrIsInMem(p))) != (0)",uVar3,0,0);
    }
  }
LAB_0003d51c:
  puVar2 = (undefined8 *)((param_1 >> 3) + 0x20000000);
  do {
    *puVar2 = 0xf5;
    puVar2 = puVar2 + 1;
  } while (puVar2 != (undefined8 *)((param_1 >> 3) + 0x20000040));
  return;
}
