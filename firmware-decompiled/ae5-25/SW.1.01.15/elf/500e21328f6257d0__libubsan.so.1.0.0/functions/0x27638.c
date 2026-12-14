// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00020968、FUN_00020944、FUN_000205c4、FUN_00020828、FUN_00020898，使用字符串 "AddDieCallback(TracerThreadDieCallback)"，并访问全局量 PTR_LAB_00026d5c_1_0005462c，根据条件分支处理。
// 名称：FUN_00027638
// 地址：0x27638
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00027638(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_e0;
  undefined4 local_d8 [2];
  undefined4 local_d0;
  undefined4 *local_cc;
  undefined **local_c8;
  undefined4 local_c4;
  uint local_c0;
  uint local_bc;
  undefined4 local_b8;
  undefined4 local_b4 [33];
  undefined4 local_30;

  FUN_00020968(1,9,0,0,0);
  iVar1 = FUN_00020944();
  if (iVar1 != param_1[0xf]) {
                    /* WARNING: Subroutine does not return */
    FUN_000205c4(4);
  }
  FUN_00020828(param_1 + 2);
  FUN_00020898(param_1 + 2);
  iVar1 = FUN_0002a44c(0x26f4d);
  if (iVar1 == 0) {
    FUN_0001ddd8("AddDieCallback(TracerThreadDieCallback)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar2 = FUN_00020944();
  local_c0 = 0;
  local_bc = 0;
  local_c8 = &PTR_LAB_00026d5c_1_0005462c;
  local_c4 = 0;
  local_cc = param_1;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) == 0) {
    uVar6 = DAT_000c0a70 + 7 & -DAT_000c0a70;
    uVar3 = FUN_000221d0(uVar6,"InternalMmapVector");
    FUN_0001f840(uVar3,local_c4,local_bc << 3);
    FUN_00022258(local_c4,local_c0);
    local_c4 = uVar3;
    local_c0 = uVar6;
    if (uVar6 < 0x2000) {
      if (0x400 < local_bc) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1fd,"((size_)) <= ((new_capacity))",0,local_bc,0,0x400,0);
      }
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00027862;
      uVar6 = DAT_000c0a70 + 0x1fff & -DAT_000c0a70;
      uVar3 = FUN_000221d0(uVar6,"InternalMmapVector");
      FUN_0001f840(uVar3,local_c4,local_bc << 3);
      FUN_00022258(local_c4,local_c0);
      local_c4 = uVar3;
      local_c0 = uVar6;
    }
    DAT_004c2ff8 = &local_cc;
    local_b8 = uVar2;
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) == 0) {
      uVar7 = DAT_000c0a70 + 0x1fff & -DAT_000c0a70;
      uVar2 = FUN_000221d0(uVar7,"InternalMmapVector",0);
      FUN_0001f840(uVar2,0,0);
      FUN_00022258(0,0);
      uVar6 = uVar7;
      local_e0 = uVar2;
      if (uVar7 < 0x2000) {
        if (DAT_000c0a70 == 0) {
          DAT_000c0a70 = FUN_000212fc();
        }
        if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00027862;
        uVar6 = DAT_000c0a70 + 0x1fff & -DAT_000c0a70;
        local_e0 = FUN_000221d0(uVar6,"InternalMmapVector",0);
        FUN_0001f840(local_e0,uVar2,0);
        FUN_00022258(uVar2,uVar7);
      }
      FUN_0001f8b0(local_e0,0,0x2000);
      FUN_0001f8b0(local_d8,0,0xc);
      local_d8[0] = local_e0;
      local_d0 = 0x2000;
      FUN_00020974(local_d8,0);
      pcVar4 = "\x06";
      do {
        FUN_0001f8b0(local_b4,0,0x8c);
        pcVar5 = pcVar4 + 4;
        local_b4[0] = 0x26ead;
        local_30 = 0x8000004;
        FUN_0002098c(*(undefined4 *)pcVar4,local_b4,0);
        pcVar4 = pcVar5;
      } while (pcVar5 != "((suppression_types_num_)) <= ((kMaxSuppressionTypes))");
      iVar1 = FUN_000274c0(&local_cc);
      if (iVar1 == 0) {
        uVar2 = 3;
        if (DAT_000c2a84 != 0) {
          uVar2 = 3;
          FUN_00023d54("Failed suspending threads.\n");
        }
      }
      else {
        uVar2 = 0;
        (*(code *)*param_1)(&local_c8,param_1[1]);
        FUN_00026dec(&local_cc);
      }
      iVar1 = FUN_0002a484(0x26f4d);
      if (iVar1 == 0) {
        FUN_0001ddd8("RemoveDieCallback(TracerThreadDieCallback)");
                    /* WARNING: Subroutine does not return */
        FUN_0002a4d0();
      }
      param_1[0xe] = 1;
      DAT_004c2ff8 = (undefined4 **)0x0;
      FUN_00022258(local_e0,uVar6);
      local_c8 = &PTR_LAB_00026d5c_1_0005462c;
      FUN_00022258(local_c4,local_c0);
      return uVar2;
    }
  }
LAB_00027862:
  FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
