// 功能：实现 __asan_poison_memory_region：处理相关业务逻辑；调用 FUN_000e6ef0、FUN_000ed6e4、AddrIsInMem、SBORROW4，使用字符串 "Trying to poison memory region [%p, %p) "，并访问全局量 DAT_0015ae7c，根据条件分支处理。
// 名称：__asan_poison_memory_region
// 地址：0xd4680
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_poison_memory_region(uint param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  byte bVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  bVar3 = DAT_0015ae7c ^ 1;
  if (param_2 == 0) {
    bVar3 = bVar3 | 1;
  }
  if (bVar3 != 0) {
    return;
  }
  uVar9 = param_1 + param_2;
  if (2 < DAT_00189984) {
    FUN_000e6ef0("Trying to poison memory region [%p, %p)\n",param_1,uVar9);
  }
  if ((0x1fffffff < param_1) &&
     ((DAT_0015e9f4 == 0 || param_1 < DAT_0015e9f4 || (DAT_0015e9f8 < param_1)))) {
    uVar2 = (DAT_0015e9fc >> 3) + 0x20000001;
    pcVar4 = (char *)(uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar12 = pcVar4 == (char *)0x0;
    if (pcVar4 == (char *)0x0) {
      bVar12 = uVar2 <= param_1;
    }
    if (DAT_0015e9fc < param_1) {
      bVar12 = false;
    }
    if (!bVar12) {
      if (DAT_0015ae8a != '\0') goto LAB_000d48ee;
      if (DAT_0015e9f4 == 0) {
        if (param_1 < 0x24000000) goto LAB_000d48ee;
LAB_000d4910:
        uVar2 = uVar2 >> 3 | (int)pcVar4 << 0x1d;
        pcVar4 = (char *)(uint)(0xe0000000 < uVar2);
        if (pcVar4 == (char *)0x0 && uVar2 + 0x1fffffff < param_1) goto LAB_000d48ee;
      }
      else if (DAT_0015e9f4 >> 3 < 0xe0000001 && (DAT_0015e9f4 >> 3) + 0x1fffffff < param_1) {
        if ((0xdffffffe < DAT_0015e9f8 >> 3 || param_1 < (DAT_0015e9f8 >> 3) + 0x20000001) ||
           (DAT_0015e9f4 - 1 < param_1)) {
          if (param_1 < DAT_0015e9f8 + 1) goto LAB_000d48ee;
          goto LAB_000d4910;
        }
      }
      else if (param_1 < 0x24000000) goto LAB_000d48ee;
    }
  }
  pcVar4 = (char *)((param_1 >> 3) + 0x20000000);
  uVar2 = param_1 & 7;
  uVar11 = (uint)*pcVar4;
  if ((0x1fffffff < uVar9) &&
     ((DAT_0015e9f4 == 0 || uVar9 < DAT_0015e9f4 || (DAT_0015e9f8 < uVar9)))) {
    uVar7 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar10 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar12 = uVar10 == 0;
    if (uVar10 == 0) {
      bVar12 = uVar7 <= uVar9;
    }
    if (DAT_0015e9fc < uVar9) {
      bVar12 = false;
    }
    if (!bVar12) {
      if (DAT_0015ae8a == '\0') {
        if (DAT_0015e9f4 == 0) {
          if (uVar9 < 0x24000000) goto LAB_000d48ee;
        }
        else {
          if (0xe0000000 < DAT_0015e9f4 >> 3 || uVar9 <= (DAT_0015e9f4 >> 3) + 0x1fffffff) {
            if (uVar9 < 0x24000000) goto LAB_000d48ee;
            goto LAB_000d47f8;
          }
          if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= uVar9) &&
             (uVar9 <= DAT_0015e9f4 - 1)) goto LAB_000d47f8;
          if (uVar9 < DAT_0015e9f8 + 1) goto LAB_000d48ee;
        }
        uVar10 = uVar7 >> 3 | uVar10 << 0x1d;
        if (0xe0000000 < uVar10 || uVar9 <= uVar10 + 0x1fffffff) goto LAB_000d47f8;
      }
LAB_000d48ee:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                   ,0x179,"((AddrIsInMem(p))) != (0)",pcVar4,0,0);
    }
  }
LAB_000d47f8:
  uVar10 = uVar9 & 7;
  pcVar6 = (char *)((uVar9 >> 3) + 0x20000000);
  uVar9 = (uint)*pcVar6;
  if (pcVar6 != pcVar4) {
    if (pcVar6 <= pcVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                   ,0x81,"((beg.chunk)) < ((end.chunk))",pcVar4,pcVar4,0,pcVar6,0);
    }
    pcVar1 = pcVar4;
    if (uVar2 != 0) {
      if ((uVar11 != 0) && ((int)uVar11 <= (int)uVar2)) {
        uVar2 = uVar11;
      }
      pcVar1 = (char *)((param_1 >> 3) + 0x20000001);
      *pcVar4 = (char)uVar2;
    }
    (*DAT_0015af58)(pcVar1,0xf7,(int)pcVar6 - (int)pcVar1);
    bVar12 = uVar10 == uVar9;
    uVar2 = uVar10 - uVar9;
    if ((int)uVar10 >= (int)uVar9) {
      bVar12 = uVar9 == 0;
      uVar2 = uVar9;
    }
    if (!bVar12 && (int)uVar2 < 0 == ((int)uVar10 < (int)uVar9 && SBORROW4(uVar10,uVar9))) {
      *pcVar6 = -9;
    }
    return;
  }
  if ((byte)uVar10 <= (byte)uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                 ,0x73,"((beg.offset)) < ((end.offset))",pcVar4,(byte)uVar2,0,(byte)uVar10,0);
  }
  iVar5 = (int)*pcVar4;
  iVar8 = (int)*pcVar6;
  if (iVar5 >> 0x1f != iVar8 >> 0x1f || iVar5 != iVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                 ,0x75,"((value)) == ((end.value))",pcVar4,iVar5,iVar5 >> 0x1f,iVar8,iVar8 >> 0x1f);
  }
  bVar12 = uVar10 == uVar11;
  uVar9 = uVar10 - uVar11;
  if ((int)uVar10 >= (int)uVar11) {
    bVar12 = uVar11 == 0;
    uVar9 = uVar11;
  }
  if (!bVar12 && (int)uVar9 < 0 == ((int)uVar10 < (int)uVar11 && SBORROW4(uVar10,uVar11))) {
    if (uVar2 == 0) {
      *pcVar4 = -9;
    }
    else {
      if ((int)uVar11 <= (int)uVar2) {
        uVar2 = uVar11;
      }
      *pcVar4 = (char)uVar2;
    }
  }
  return;
}
