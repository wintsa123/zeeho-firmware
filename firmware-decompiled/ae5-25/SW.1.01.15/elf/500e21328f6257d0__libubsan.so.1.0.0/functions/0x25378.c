// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023d34、FUN_000212fc、FUN_000221d0、FUN_0001f840、FUN_00022258，使用字符串 "<empty stack> "，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_00025378
// 地址：0x25378
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00025378(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint local_5c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  int local_2c;

  if ((*param_1 == 0) || (param_1[1] == 0)) {
    FUN_00023d34("    <empty stack>\n\n");
    return;
  }
  puVar3 = DAT_000c0a70;
  if (DAT_000c0a70 == (undefined1 *)0x0) {
    DAT_000c0a70 = (undefined1 *)FUN_000212fc();
    puVar6 = (undefined1 *)((int)DAT_000c0a70 << 1);
    if (puVar6 != (undefined1 *)0x0) {
      local_48 = puVar3;
      local_44 = puVar3;
      local_40 = puVar3;
      if (DAT_000c0a70 == (undefined1 *)0x0) {
        DAT_000c0a70 = (undefined1 *)FUN_000212fc();
        puVar6 = (undefined1 *)0x0;
      }
      goto LAB_000253f2;
    }
  }
  else {
    puVar6 = (undefined1 *)((int)DAT_000c0a70 << 1);
    local_44 = (undefined1 *)0x0;
    local_40 = (undefined1 *)0x0;
    local_48 = (undefined1 *)0x0;
    if (puVar6 != (undefined1 *)0x0) {
LAB_000253f2:
      if (((uint)(DAT_000c0a70 + -1) & (uint)DAT_000c0a70) == 0) {
        puVar4 = (undefined1 *)(-(int)DAT_000c0a70 & (uint)(DAT_000c0a70 + -1 + (int)puVar6));
        puVar3 = (undefined1 *)FUN_000221d0(puVar4,"InternalMmapVector",0);
        FUN_0001f840(puVar3,local_48,local_40);
        FUN_00022258(local_48,local_44);
        local_48 = puVar3;
        local_44 = puVar4;
        if (local_40 < puVar6) {
          if (puVar4 < puVar6) {
            if (puVar6 < local_40) {
                    /* WARNING: Subroutine does not return */
              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x1fd,"((size_)) <= ((new_capacity))",0,local_40,0,puVar6,0);
            }
            if (DAT_000c0a70 == (undefined1 *)0x0) {
              DAT_000c0a70 = (undefined1 *)FUN_000212fc();
            }
            if (((uint)(DAT_000c0a70 + -1) & (uint)DAT_000c0a70) != 0) goto LAB_0002568e;
            puVar4 = (undefined1 *)((uint)(DAT_000c0a70 + -1 + (int)puVar6) & -(int)DAT_000c0a70);
            puVar3 = (undefined1 *)FUN_000221d0(puVar4,"InternalMmapVector");
            FUN_0001f840(puVar3,local_48,local_40);
            FUN_00022258(local_48,local_44);
            local_48 = puVar3;
            local_44 = puVar4;
          }
          FUN_0001f8b0(local_48 + (int)local_40,0,(int)puVar6 - (int)local_40);
        }
        local_3c = 0;
        *local_48 = 0;
        local_40 = puVar6;
        if (DAT_000c0a70 == (undefined1 *)0x0) {
          DAT_000c0a70 = (undefined1 *)FUN_000212fc();
          local_34 = (undefined1 *)0x0;
          local_30 = (undefined1 *)0x0;
          local_38 = (undefined1 *)0x0;
          if (DAT_000c0a70 == (undefined1 *)0x0) {
            local_2c = 0;
            goto LAB_000253a8;
          }
        }
        puVar3 = DAT_000c0a70;
        local_30 = (undefined1 *)0x0;
        local_34 = (undefined1 *)0x0;
        local_38 = (undefined1 *)0x0;
        if (((uint)(DAT_000c0a70 + -1) & (uint)DAT_000c0a70) == 0) {
          puVar4 = (undefined1 *)((int)DAT_000c0a70 * 2 - 1U & -(int)DAT_000c0a70);
          puVar6 = (undefined1 *)FUN_000221d0(puVar4,"InternalMmapVector",0);
          FUN_0001f840(puVar6,local_38,local_30);
          FUN_00022258(local_38,local_34);
          local_38 = puVar6;
          local_34 = puVar4;
          if (local_30 < puVar3) {
            if (puVar4 < puVar3) {
              if (puVar3 < local_30) {
                    /* WARNING: Subroutine does not return */
                FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                             ,0x1fd,"((size_)) <= ((new_capacity))",0,local_30,0,puVar3,0);
              }
              if (DAT_000c0a70 == (undefined1 *)0x0) {
                DAT_000c0a70 = (undefined1 *)FUN_000212fc();
              }
              if (((uint)DAT_000c0a70 & (uint)(DAT_000c0a70 + -1)) != 0) goto LAB_0002568e;
              puVar4 = (undefined1 *)((uint)(DAT_000c0a70 + -1 + (int)puVar3) & -(int)DAT_000c0a70);
              puVar6 = (undefined1 *)FUN_000221d0(puVar4,"InternalMmapVector");
              FUN_0001f840(puVar6,local_38,local_30);
              FUN_00022258(local_38,local_34);
              local_38 = puVar6;
              local_34 = puVar4;
            }
            FUN_0001f8b0(local_38 + (int)local_30,0,(int)puVar3 - (int)local_30);
          }
          local_2c = 0;
          *local_38 = 0;
          local_30 = puVar3;
          if (param_1[1] != 0) {
            local_5c = 0;
            iVar5 = 0;
            iVar10 = DAT_000c2b28;
            do {
              iVar7 = *(int *)(*param_1 + local_5c * 4);
              if (iVar7 == 0) break;
              uVar1 = FUN_00028e48();
              piVar2 = (int *)FUN_0002917c(uVar1,iVar7 - 3U & 0xfffffffe);
              if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stacktrace_libcdep.cc"
                             ,0x22,"((frames)) != (0)");
              }
              iVar7 = iVar5;
              piVar8 = piVar2;
              iVar9 = iVar10;
              while( true ) {
                if (local_40 == (undefined1 *)0x0) goto LAB_000253a8;
                *local_48 = 0;
                iVar5 = iVar7 + 1;
                iVar10 = iVar9 + -1;
                local_3c = 0;
                FUN_00026a04(&local_48,DAT_000c2b2c,iVar7,piVar8 + 1,DAT_000c2b25,DAT_000c2ab4,"");
                FUN_00023d34(&DAT_0003da04,local_48);
                if (0 < iVar9) {
                  if (local_2c != 0) {
                    FUN_00023d74(&local_38,&DAT_0003f6f0);
                  }
                  if (piVar8[5] != 0) {
                    FUN_00023d74(&local_38);
                  }
                }
                piVar8 = (int *)*piVar8;
                if (piVar8 == (int *)0x0) break;
                iVar7 = iVar5;
                iVar9 = iVar10;
              }
              local_5c = local_5c + 1;
              FUN_0002850c(piVar2);
            } while (local_5c < (uint)param_1[1]);
          }
          FUN_00023d34("\n");
          if (local_2c != 0) {
            FUN_00023d34("DEDUP_TOKEN: %s\n",local_38);
          }
          FUN_00022258(local_38,local_34);
          FUN_00022258(local_48,local_44);
          return;
        }
      }
LAB_0002568e:
      FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
      FUN_0002a4d0();
    }
  }
  local_44 = (undefined1 *)0x0;
  local_40 = (undefined1 *)0x0;
  local_3c = 0;
  local_48 = local_44;
LAB_000253a8:
                    /* WARNING: Subroutine does not return */
  FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
               ,0x1b6,"((i)) < ((size_))");
}
