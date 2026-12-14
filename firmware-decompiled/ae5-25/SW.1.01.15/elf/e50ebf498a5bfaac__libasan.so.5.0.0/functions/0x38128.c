// 功能：实现 __asan_locate_address：处理相关业务逻辑；调用 FUN_000398dc、FUN_000ed6e4、FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo，使用字符串 "shadow gap"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：__asan_locate_address
// 地址：0x38128
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * __asan_locate_address
                 (int param_1,undefined1 *param_2,uint param_3,uint *param_4,uint *param_5)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  undefined8 uVar10;
  uint local_e8;
  int iStack_e4;
  int local_d4;
  uint local_d0;
  uint local_cc;
  int local_c8 [2];
  uint local_c0;
  uint local_bc;
  undefined4 local_b4;
  int local_b0;
  uint local_a8;
  uint uStack_a4;

  FUN_000398dc(local_c8,param_1,1);
  if (param_2 != (undefined1 *)0x0 && param_3 != 0) {
    *param_2 = 0;
  }
  if (local_c8[0] == 1) {
    local_c0 = local_c0 & 0xff;
    if (local_c0 == 1) {
      pcVar1 = "shadow gap";
      uVar6 = 0;
      uVar3 = 0;
    }
    else if (local_c0 == 2) {
      pcVar1 = "high shadow";
      uVar6 = 0;
      uVar3 = 0;
    }
    else {
      if (local_c0 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_debugging.cc"
                     ,0x7b,"((region_kind)) != (0)",1,0,0);
      }
      pcVar1 = "low shadow";
      uVar6 = 0;
      uVar3 = 0;
    }
  }
  else if (local_c8[0] == 2) {
    pcVar1 = "heap";
    uVar6 = uStack_a4;
    uVar3 = local_a8;
  }
  else if (local_c8[0] == 3) {
    if (local_b0 == 0) {
      pcVar1 = "stack";
      uVar6 = 0;
      uVar3 = 0;
    }
    else {
      local_d0 = 0;
      local_cc = 0;
      local_d4 = 0;
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_0003834e:
        FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      uVar6 = DAT_00187970 + 0x13 & -DAT_00187970;
      iVar2 = FUN_000e538c(uVar6,"InternalMmapVector",0);
      FUN_000e29fc(iVar2,local_d4,local_cc * 0x14);
      FUN_000e5414(local_d4,local_d0);
      local_d4 = iVar2;
      local_d0 = uVar6;
      if (uVar6 < 0x140) {
        if (0x10 < local_cc) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",local_cc,local_cc,0,0x10,0);
        }
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_0003834e;
        uVar6 = DAT_00187970 + 0x13f & -DAT_00187970;
        iVar2 = FUN_000e538c(uVar6,"InternalMmapVector");
        FUN_000e29fc(iVar2,local_d4,local_cc * 0x14);
        FUN_000e5414(local_d4,local_d0);
        local_d4 = iVar2;
        local_d0 = uVar6;
      }
      iVar2 = FUN_000d6534(local_b0,&local_d4);
      uVar3 = 0;
      if (iVar2 == 0) {
        uVar6 = 0;
      }
      else {
        if (local_cc == 0) {
LAB_0003835e:
          uVar6 = 0;
          FUN_000e5414(local_d4,local_d0);
          pcVar1 = "stack";
          goto LAB_00038190;
        }
        iVar4 = 0;
        uVar6 = 0;
        uVar10 = VectorShiftRight(CONCAT44(local_cc - 1,local_cc - 1),0x20);
        iVar7 = 0;
        local_e8 = (uint)uVar10;
        iStack_e4 = (int)((ulonglong)uVar10 >> 0x20);
        uVar10 = VectorShiftRight(CONCAT44(local_cc,local_cc),0x20);
        iVar5 = (int)((ulonglong)uVar10 >> 0x20);
        uVar9 = (uint)uVar10;
        iVar2 = local_d4;
        while ((uint)(*(int *)(local_d4 + iVar4) + *(int *)(iVar2 + 4)) < local_bc) {
          if (iStack_e4 == iVar7 && local_e8 == uVar6) goto LAB_0003835e;
          bVar8 = 0xfffffffe < uVar6;
          uVar6 = uVar6 + 1;
          iVar4 = iVar4 + 0x14;
          iVar7 = iVar7 + (uint)bVar8;
          iVar2 = iVar2 + 0x14;
          if (iVar5 == iVar7 && uVar9 == uVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1b6,"((i)) < ((size_))",uVar9,uVar9,iVar5,uVar9,iVar5);
          }
        }
        uVar3 = *(int *)(iVar2 + 0xc) + 1;
        if (param_3 <= uVar3) {
          uVar3 = param_3;
        }
        FUN_000e2cf8(param_2,*(undefined4 *)(iVar2 + 8),uVar3);
        if (iVar7 != 0 || local_cc <= uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1b6,"((i)) < ((size_))",0,uVar6,iVar7,local_cc,0);
        }
        uVar6 = *(uint *)(iVar4 + local_d4 + 4);
        uVar3 = (param_1 - local_bc) + *(int *)(local_d4 + iVar4);
      }
      FUN_000e5414(local_d4,local_d0);
      pcVar1 = "stack";
    }
  }
  else if (local_c8[0] == 4) {
    FUN_000e2cf8(param_2,local_b4,param_3);
    pcVar1 = "global";
    uVar6 = local_bc;
    uVar3 = local_c0;
  }
  else {
    uVar6 = 0;
    uVar3 = 0;
    pcVar1 = "heap-invalid";
  }
LAB_00038190:
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar3;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar6;
  }
  return pcVar1;
}
