// 功能：实现 __sanitizer_annotate_contiguous_container：处理相关业务逻辑；调用 FUN_000e6ef0、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "contiguous_container: %p %p %p %p "，并访问全局量 DAT_0015ae40，根据条件分支处理。
// 名称：__sanitizer_annotate_contiguous_container
// 地址：0xd5ad0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_annotate_contiguous_container
               (uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 local_458;
  uint local_454;
  undefined4 local_450;
  uint local_44c;
  int local_448;
  undefined4 *local_444;
  undefined8 local_440;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  local_440 = CONCAT44(local_440._4_4_,param_2);
  local_444 = &DAT_0015ae40;
  if (DAT_0015ae9c == '\0') {
    return;
  }
  uVar6 = param_3;
  if (DAT_00189984 < 2) {
    if (param_4 <= param_3) {
      uVar6 = param_4;
    }
    if (uVar6 < param_1) goto LAB_000d5b2e;
LAB_000d5b1a:
    uVar9 = param_3;
    if (param_3 < param_4) {
      uVar9 = param_4;
    }
    if (((uint)local_440 < uVar9) || ((param_1 & 7) != 0)) goto LAB_000d5b2e;
  }
  else {
    FUN_000e6ef0("contiguous_container: %p %p %p %p\n",param_1,param_2,param_3,param_4);
    if (param_4 <= param_3) {
      uVar6 = param_4;
    }
    if (param_1 <= uVar6) goto LAB_000d5b1a;
LAB_000d5b2e:
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    local_434 = 0;
    local_44c = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_448 = FUN_000dbd74();
      if (local_448 == 0) {
        if (local_44c == 0) {
          FUN_000e88fc(&local_438,0x100,local_450,&local_458,0,0,0,0);
        }
      }
      else {
        local_454 = (uint)*(byte *)(local_448 + 0x6d90);
        if (local_454 == 0) {
          local_458 = FUN_000dab68();
          iVar2 = local_448;
          uVar4 = FUN_000dab9c(local_448);
          uVar9 = local_454;
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          local_448 = iVar2;
          FUN_000e88fc(&local_438,0x100,local_450,&local_458,local_454,local_458,uVar4,local_44c);
          *(char *)(local_448 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7930(param_1,(uint)local_440,param_3,param_4,&local_438);
  }
  if (0x40000000 < (uint)local_440 - param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                 ,0x173,"((end - beg)) <= (((1UL << 30)))",0,(uint)local_440 - param_1,0,0x40000000,
                 0);
  }
  uVar3 = uVar6 & 0xfffffff8;
  uVar9 = param_3;
  if (param_3 < param_4) {
    uVar9 = param_4;
  }
  if (uVar3 + 8 <= (param_3 & 0xfffffff8)) {
    if ((0x1fffffff < uVar3) &&
       ((DAT_0015e9f4 == 0 || uVar3 < DAT_0015e9f4 || (DAT_0015e9f8 < uVar3)))) {
      uVar8 = (DAT_0015e9fc >> 3) + 0x20000001;
      uVar7 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
      bVar10 = uVar7 == 0;
      if (uVar7 == 0) {
        bVar10 = uVar8 <= uVar3;
      }
      if (DAT_0015e9fc < uVar3) {
        bVar10 = false;
      }
      if (!bVar10) {
        uVar5 = (uint)*(byte *)((int)local_444 + 0x4a);
        if (uVar5 != 0) goto LAB_000d5dee;
        if (DAT_0015e9f4 == 0) {
          if (uVar3 < 0x24000000) goto LAB_000d5dee;
LAB_000d5e8e:
          uVar7 = uVar8 >> 3 | uVar7 << 0x1d;
          uVar5 = (uint)(0xe0000000 < uVar7);
          if (uVar5 == 0 && uVar7 + 0x1fffffff < uVar3) goto LAB_000d5dee;
        }
        else {
          uVar5 = (uint)(0xe0000000 < DAT_0015e9f4 >> 3);
          if (uVar5 == 0 && (DAT_0015e9f4 >> 3) + 0x1fffffff < uVar3) {
            uVar5 = (uint)(0xdffffffe < DAT_0015e9f8 >> 3);
            bVar10 = uVar5 == 0;
            if (uVar5 == 0) {
              bVar10 = (DAT_0015e9f8 >> 3) + 0x20000001 <= uVar3;
            }
            if ((!bVar10) || (DAT_0015e9f4 - 1 < uVar3)) {
              if (uVar3 < DAT_0015e9f8 + 1) goto LAB_000d5dee;
              goto LAB_000d5e8e;
            }
          }
          else if (uVar3 < 0x24000000) goto LAB_000d5dee;
        }
      }
    }
    cVar1 = *(char *)((uVar6 >> 3) + 0x20000000);
    if (cVar1 != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                   ,0x183,"((*(u8*)MemToShadow(a))) == ((0))",0,cVar1,0,0);
    }
  }
  uVar6 = param_4 & 0xfffffff8;
  uVar7 = param_4 + 7 & 0xfffffff8;
  FUN_000d39f0(uVar3,uVar6 - uVar3,0);
  FUN_000d39f0(uVar7,(uVar9 + 7 & 0xfffffff8) - uVar7,0xfc);
  if (uVar6 == uVar7) {
    return;
  }
  if (uVar7 - uVar6 != 8) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                 ,399,"((b2 - b1)) == ((granularity))",0,uVar7 - uVar6,0,8,0);
  }
  uVar5 = param_4 & 0xff;
  if ((0x1fffffff < uVar6) &&
     ((DAT_0015e9f4 == 0 || uVar6 < DAT_0015e9f4 || (DAT_0015e9f8 < uVar6)))) {
    local_440 = VectorShiftRight(CONCAT44(param_4,param_4) & 0xfffffff8fffffff8,0x20);
    uVar3 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar9 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar10 = uVar9 == 0;
    if (uVar9 == 0) {
      bVar10 = uVar3 <= uVar6;
    }
    if (DAT_0015e9fc < uVar6) {
      bVar10 = false;
    }
    if (!bVar10) {
      if (*(char *)((int)local_444 + 0x4a) == '\0') {
        if (DAT_0015e9f4 == 0) {
          if (uVar6 < 0x24000000) goto LAB_000d5dee;
        }
        else {
          if (0xe0000000 < DAT_0015e9f4 >> 3 || uVar6 <= (DAT_0015e9f4 >> 3) + 0x1fffffff) {
            if (uVar6 < 0x24000000) goto LAB_000d5dee;
            goto LAB_000d5c8e;
          }
          if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= uVar6) &&
             (uVar6 <= DAT_0015e9f4 - 1)) goto LAB_000d5c8e;
          if (uVar6 < DAT_0015e9f8 + 1) goto LAB_000d5dee;
        }
        uVar9 = uVar3 >> 3 | uVar9 << 0x1d;
        if (0xe0000000 < uVar9 || uVar6 <= uVar9 + 0x1fffffff) goto LAB_000d5c8e;
      }
LAB_000d5dee:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                   ,0x179,"((AddrIsInMem(p))) != (0)",uVar5,0,0);
    }
  }
LAB_000d5c8e:
  *(byte *)((param_4 >> 3) + 0x20000000) = (byte)param_4 - ((byte)param_4 & 0xf8);
  return;
}
