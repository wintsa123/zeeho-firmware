// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、LZCOUNT、FUN_000ed6e4、FUN_000e538c、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00189a01，根据条件分支处理。
// 名称：FUN_000ee41c
// 地址：0xee41c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000ee41c(uint *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_2c [2];

  if (DAT_00189a01 != '\0') {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(uint *)((undefined *)0x1c + iVar6) == 0xffffffff) {
      return 0;
    }
    uVar7 = *param_1;
    uVar8 = uVar7 + 1;
    if (*(uint *)((undefined *)0x1c + iVar6) < uVar8) {
      uVar4 = uVar8;
      if ((uVar8 & uVar7) != 0) {
        uVar3 = -LZCOUNT(uVar8);
        uVar1 = uVar3 + 0x20;
        uVar4 = 1 << (uVar1 & 0xff);
        uVar3 = 0 << (uVar1 & 0xff) | 1 << (uVar3 & 0xff) | 1U >> (0x20 - uVar1 & 0xff);
        bVar11 = uVar3 == 0;
        iVar9 = -LZCOUNT(uVar8);
        uVar1 = iVar9 + 0x1f;
        if (uVar3 == 0) {
          bVar11 = uVar4 <= uVar8;
        }
        if (bVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar8,0,uVar4,uVar3);
        }
        uVar2 = 0 << (uVar1 & 0xff) | 1 << (iVar9 - 1U & 0xff) | 1U >> (0x20 - uVar1 & 0xff);
        uVar3 = 1 << (uVar1 & 0xff);
        if (uVar2 != 0 || uVar8 <= uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17c,"((size)) > (((1ULL << up)))",0,uVar8,0,uVar3,uVar2);
        }
      }
      if (uVar4 < 0x200) {
        uVar4 = 0x200;
      }
      iVar9 = FUN_000e538c(uVar4 << 3,"DTLS_Resize",0);
      uVar8 = DAT_0058a030;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x58a030);
        uVar3 = DAT_0058a030 + 1;
        bVar11 = (bool)hasExclusiveAccess(0x58a030);
      } while (!bVar11);
      DataMemoryBarrier(0x1b);
      DAT_0058a030 = uVar3;
      if (1 < DAT_00189984) {
        FUN_000e6f10("__tls_get_addr: DTLS_Resize %p %zd\n",(undefined *)0x1c + iVar6,uVar8);
      }
      if (0xfffff < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_tls_get_addr.cc"
                     ,0x3c,"((num_live_dtls)) < ((1 << 20))",0,uVar8,0,0x100000,0);
      }
      iVar5 = *(int *)((undefined *)0x1c + iVar6);
      if (iVar5 != 0) {
        uVar10 = *(undefined4 *)(iVar6 + 0x20);
        FUN_000e29fc(iVar9,uVar10,iVar5 << 3);
        uVar8 = DAT_00189984;
        *(int *)(iVar6 + 0x20) = iVar9;
        *(uint *)((undefined *)0x1c + iVar6) = uVar4;
        if (1 < uVar8) {
          FUN_000e6f10("__tls_get_addr: DTLS_Deallocate %p %zd\n",uVar10,iVar5);
        }
        FUN_000e5414(uVar10,iVar5 << 3);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(0x58a030);
          uVar8 = DAT_0058a030 - 1;
          bVar11 = (bool)hasExclusiveAccess(0x58a030);
        } while (!bVar11);
        DataMemoryBarrier(0x1b);
        DAT_0058a030 = uVar8;
        if (*(int *)(*(int *)(iVar6 + 0x20) + uVar7 * 8) != 0) {
          return 0;
        }
        goto LAB_000ee472;
      }
      *(int *)(iVar6 + 0x20) = iVar9;
      *(uint *)((undefined *)0x1c + iVar6) = uVar4;
      iVar9 = *(int *)(iVar9 + uVar7 * 8);
    }
    else {
      iVar9 = *(int *)(*(int *)(iVar6 + 0x20) + uVar7 * 8);
    }
    if (iVar9 == 0) {
LAB_000ee472:
      uVar10 = 0;
      local_2c[0] = param_2 - param_1[1];
      if (1 < DAT_00189984) {
        FUN_000e6f10("__tls_get_addr: %p {%p,%p} => %p; tls_beg: %p; sp: %p num_live_dtls %zd\n",
                     param_1,*param_1,param_1[1],param_2,local_2c[0],local_2c,DAT_0058a030);
      }
      if (*(uint *)(iVar6 + 0x28) == local_2c[0]) {
        uVar10 = *(undefined4 *)(iVar6 + 0x24);
        if (1 < DAT_00189984) {
          FUN_000e6f10("__tls_get_addr: glibc <=2.18 suspected; tls={%p,%p}\n",local_2c[0],uVar10);
        }
      }
      else if (local_2c[0] < param_3 || param_4 <= local_2c[0]) {
        if ((local_2c[0] & 0xfff) == 8) {
          uVar10 = *(undefined4 *)(local_2c[0] - 8);
          local_2c[0] = *(uint *)(local_2c[0] - 4);
          if (1 < DAT_00189984) {
            FUN_000e6f10("__tls_get_addr: glibc >=2.19 suspected; tls={%p %p}\n",local_2c[0],uVar10)
            ;
          }
        }
        else if (1 < DAT_00189984) {
          FUN_000e6f10("__tls_get_addr: Can\'t guess glibc version\n");
        }
      }
      else if (1 < DAT_00189984) {
        FUN_000e6f10("__tls_get_addr: static tls: %p\n");
      }
      iVar9 = *(int *)(iVar6 + 0x20) + uVar7 * 8;
      *(uint *)(*(int *)(iVar6 + 0x20) + uVar7 * 8) = local_2c[0];
      *(undefined4 *)(iVar9 + 4) = uVar10;
      return iVar9;
    }
  }
  return 0;
}
