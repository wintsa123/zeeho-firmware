// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2cd86、FUN_ram_02e472a8、FUN_ram_02d2df38，操作全局量 LAB_ram_02d1f7ba、LAB_ram_02d1f7cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1f748
// 地址：0x2d1f748
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1f748(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_14;

  local_14 = 0;
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 == 0x28) {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    puVar3 = (undefined4 *)(param_1 + 0x10);
  }
  else {
    if (uVar1 != 0x43) {
      if (uVar1 == 0x29) goto LAB_ram_02d1f7ba;
      if ((uVar1 == 2) || (uVar1 == 0)) {
LAB_ram_02d1f7cc:
        puVar3 = *(undefined4 **)(param_1 + 0xc);
        puVar4 = (undefined4 *)(param_1 + 0x14);
      }
      else if (uVar1 == 10) {
        puVar3 = (undefined4 *)(param_1 + 0x14);
        puVar4 = *(undefined4 **)(param_1 + 0x10);
      }
      else {
        if (uVar1 == 0x27) goto LAB_ram_02d1f7cc;
        if (uVar1 == 0x24) {
          uVar2 = FUN_ram_02d2cd86(0x24,*(undefined4 *)(param_1 + 0xc),
                                   *(undefined4 *)(param_1 + 0x10));
          goto LAB_ram_02d1f85e;
        }
        if (uVar1 == 0x45) {
LAB_ram_02d1f7ba:
          puVar3 = (undefined4 *)(param_1 + 0xc);
          puVar4 = &local_14;
          goto LAB_ram_02d1f85a;
        }
        if (uVar1 == 0x48) {
          puVar3 = &local_14;
          puVar4 = (undefined4 *)(param_1 + 0xc);
          goto LAB_ram_02d1f85a;
        }
        if (((uVar1 == 0x47) || (uVar1 == 0x4c)) || (uVar1 == 0x4a)) goto LAB_ram_02d1f7ba;
        if ((uVar1 == 0x54) || (uVar1 == 0x5f)) goto LAB_ram_02d1f7cc;
        if (uVar1 < 0x22) {
          if (0x1f < uVar1) goto LAB_ram_02d1f84a;
          if (uVar1 < 0x17) {
            if (uVar1 < 0x14) {
              if (uVar1 < 9) {
                if ((uVar1 < 5) && (uVar1 != 3)) goto LAB_ram_02d1f856;
              }
              else if (uVar1 != 0x10) goto LAB_ram_02d1f856;
            }
            goto LAB_ram_02d1f84a;
          }
          if (uVar1 != 0x1b) {
            if (uVar1 < 0x1c) {
              if (uVar1 < 0x18) goto LAB_ram_02d1f856;
            }
            else if (uVar1 != 0x1e) goto LAB_ram_02d1f856;
            goto LAB_ram_02d1f84a;
          }
          puVar4 = (undefined4 *)(param_1 + 0x18);
        }
        else {
          if (uVar1 != 0x40) {
            if (uVar1 < 0x41) {
              if (uVar1 < 0x35) {
                if ((uVar1 < 0x32) && (uVar1 != 0x23)) {
LAB_ram_02d1f856:
                  puVar4 = *(undefined4 **)(param_1 + 0x10);
                  goto LAB_ram_02d1f858;
                }
              }
              else if (uVar1 != 0x3a) goto LAB_ram_02d1f856;
            }
            else if (uVar1 != 0x50) {
              if (uVar1 < 0x51) {
                if (uVar1 != 0x49) goto LAB_ram_02d1f856;
              }
              else if ((uVar1 != 0x5b) && (uVar1 != 0x61)) goto LAB_ram_02d1f856;
            }
          }
LAB_ram_02d1f84a:
          puVar4 = (undefined4 *)(param_1 + 0x14);
        }
LAB_ram_02d1f858:
        puVar3 = *(undefined4 **)(param_1 + 0xc);
      }
LAB_ram_02d1f85a:
      uVar2 = FUN_ram_02e472a8(uVar1,puVar3,puVar4);
      goto LAB_ram_02d1f85e;
    }
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    puVar3 = &local_14;
  }
  uVar2 = FUN_ram_02d2df38(uVar1,uVar2,puVar3);
LAB_ram_02d1f85e:
  *(undefined4 *)(param_1 + 4) = uVar2;
  return 0;
}
