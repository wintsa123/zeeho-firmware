// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000ed6e4、FUN_000e6f10、__aeabi_uidivmod、FUN_00031790、FUN_0003043c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0058a056，根据条件分支处理。
// 名称：FUN_000ef4bc
// 地址：0xef4bc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_000ef4bc(uint *param_1,uint *param_2,int *param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint uVar12;
  undefined8 local_40;
  uint *local_30;
  undefined1 auStack_2c [8];

  if (1 < param_5 - 1U) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x9e,"((tag == kReachable || tag == kIndirectlyLeaked)) != (0)",param_4,0,0);
  }
  puVar1 = param_1;
  if (DAT_0058a056 == '\0') {
    iVar8 = 4;
    if (DAT_0058a058 != '\0') goto LAB_000ef5f8;
  }
  else {
    if (DAT_0058a058 == '\0') {
      iVar8 = 1;
      goto joined_r0x000ef4f2;
    }
    iVar8 = 1;
LAB_000ef5f8:
    FUN_000e6f10("Scanning %s range %p-%p.\n",param_4,param_1,param_2);
  }
  __aeabi_uidivmod(param_1,iVar8);
  if (extraout_r1 != 0) {
    puVar1 = (uint *)((int)param_1 + (iVar8 - extraout_r1));
  }
joined_r0x000ef4f2:
  do {
    while( true ) {
      if (param_2 < puVar1 + 1) {
        return;
      }
      uVar9 = *puVar1;
      if ((0x3fff < uVar9) &&
         (local_30 = (uint *)FUN_00031790(uVar9), local_30 != (uint *)0x0 && local_30 != param_1))
      break;
LAB_000ef508:
      puVar1 = (uint *)((int)puVar1 + iVar8);
    }
    FUN_0003043c(auStack_2c,local_30);
    iVar3 = FUN_00030454(auStack_2c);
    if ((iVar3 == 2) || (iVar3 = FUN_00030454(auStack_2c), iVar3 == 3)) goto LAB_000ef508;
    if ((DAT_0058a057 == '\0') && (iVar3 = FUN_000d60b8(puVar1), puVar2 = local_30, iVar3 != 0)) {
      if (DAT_0058a058 != '\0') {
        iVar3 = FUN_00031330(auStack_2c);
        iVar3 = iVar3 + (int)local_30;
        FUN_00031330(auStack_2c);
        FUN_000e6f10("%p is poisoned: ignoring %p pointing into chunk %p-%p of size %zu.\n",puVar1,
                     uVar9,puVar2,iVar3);
      }
      goto LAB_000ef508;
    }
    FUN_0003045c(auStack_2c,param_5);
    puVar2 = local_30;
    if (DAT_0058a058 != '\0') {
      iVar3 = FUN_00031330(auStack_2c);
      iVar3 = iVar3 + (int)local_30;
      FUN_00031330(auStack_2c);
      FUN_000e6f10("%p: found %p pointing into chunk %p-%p of size %zu.\n",puVar1,uVar9,puVar2,iVar3
                  );
    }
    if (param_3 == (int *)0x0) goto LAB_000ef508;
    uVar5 = param_3[2];
    uVar9 = (uint)param_3[1] >> 2;
    if (uVar9 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1be,"((size_)) <= ((capacity()))",uVar5,uVar5,0,uVar9,0);
    }
    if (uVar5 == uVar9) {
      uVar9 = uVar5 + 1;
      local_40 = VectorShiftRight(CONCAT44(uVar9,uVar9),0x20);
      if ((uVar5 & uVar9) != 0) {
        iVar3 = LZCOUNT(uVar9);
        uVar9 = -iVar3;
        uVar10 = uVar9 + 0x20;
        uVar4 = 0 << (uVar10 & 0xff) | 1 << (uVar9 & 0xff) | 1U >> (0x20 - uVar10 & 0xff);
        uVar6 = (uint)((ulonglong)local_40 >> 0x20);
        uVar12 = (uint)local_40;
        uVar9 = 1 << (uVar10 & 0xff);
        iVar3 = -iVar3;
        uVar10 = iVar3 + 0x1f;
        bVar11 = uVar4 <= uVar6;
        if (uVar6 == uVar4) {
          bVar11 = uVar9 <= uVar12;
        }
        if (bVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17b,"((size)) < (((1ULL << (up + 1))))",uVar9,uVar12,uVar6,uVar9,uVar4);
        }
        uVar7 = 0 << (uVar10 & 0xff) | 1 << (iVar3 - 1U & 0xff) | 1U >> (0x20 - uVar10 & 0xff);
        uVar10 = 1 << (uVar10 & 0xff);
        bVar11 = uVar6 <= uVar7;
        if (uVar7 == uVar6) {
          bVar11 = uVar12 <= uVar10;
        }
        if (bVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17c,"((size)) > (((1ULL << up)))",uVar7,uVar12,uVar6,uVar10,uVar7);
        }
        local_40 = CONCAT44(uVar4,uVar9);
      }
      if (local_40._4_4_ == 0 && (uint)local_40 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1fd,"((size_)) <= ((new_capacity))",(uint)local_40,uVar5,0,(uint)local_40,
                     local_40._4_4_);
      }
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 & DAT_00187970 - 1) != 0) {
        FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      uVar9 = uVar9 * 4 + (DAT_00187970 - 1) & -DAT_00187970;
      iVar3 = FUN_000e538c(uVar9,"InternalMmapVector");
      FUN_000e29fc(iVar3,*param_3,param_3[2] << 2);
      FUN_000e5414(*param_3,param_3[1]);
      uVar5 = param_3[2];
      *param_3 = iVar3;
      param_3[1] = uVar9;
    }
    else {
      iVar3 = *param_3;
    }
    param_3[2] = uVar5 + 1;
    FUN_000e29fc(iVar3 + uVar5 * 4,&local_30,4);
    puVar1 = (uint *)((int)puVar1 + iVar8);
  } while( true );
}
