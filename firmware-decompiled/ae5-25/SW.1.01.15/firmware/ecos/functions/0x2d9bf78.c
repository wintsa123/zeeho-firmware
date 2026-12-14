// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，操作全局量 LAB_ram_02d9c046、LAB_ram_02d9c048，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d9bf78
// 地址：0x2d9bf78
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9bf78(int param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint local_34;

  uVar1 = (uint)*param_2;
  if ((uVar1 - 0x20 < 0x60) || (uVar1 == 0)) {
    if ((0x5f < param_2[1] - 0x20) && (param_2[1] != 0)) {
      return 0;
    }
    pbVar3 = param_2 + 2;
    do {
      local_34 = (uint)*param_2;
      param_2 = param_2 + 1;
      if (local_34 == 0x60) {
        local_34 = 0xfa;
LAB_ram_02d9c046:
        iVar2 = 1;
      }
      else {
        if (local_34 < 0x61) {
          if (local_34 == 0x5c) {
            local_34 = 0xe9;
          }
          else if (local_34 < 0x5d) {
            if (local_34 == 0x2a) {
              local_34 = 0xe1;
            }
          }
          else if (local_34 == 0x5e) {
            local_34 = 0xed;
          }
          else if (local_34 == 0x5f) {
            local_34 = 0xd3;
          }
          goto LAB_ram_02d9c046;
        }
        if (local_34 == 0x7d) {
          local_34 = 0xd1;
          goto LAB_ram_02d9c046;
        }
        if (local_34 < 0x7e) {
          if (local_34 == 0x7b) {
            local_34 = 0xe7;
          }
          else if (local_34 == 0x7c) {
            local_34 = 0xb7c3;
            iVar2 = 2;
            goto LAB_ram_02d9c048;
          }
          goto LAB_ram_02d9c046;
        }
        if (local_34 == 0x7e) {
          local_34 = 0xf1;
          goto LAB_ram_02d9c046;
        }
        if (local_34 != 0x7f) goto LAB_ram_02d9c046;
        local_34 = 0x8896e2;
        iVar2 = 3;
      }
LAB_ram_02d9c048:
      FUN_ram_02d10ba6(*(int *)(param_1 + 4) + param_1 + 0x1c,&local_34,iVar2);
      *(int *)(param_1 + 4) = iVar2 + *(int *)(param_1 + 4);
    } while (param_2 != pbVar3);
  }
  else {
    if (((uVar1 & 0xf7) != 0x11) || (param_2[1] != 0x37)) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 4) + 0x18 + param_1;
    *(undefined1 *)(iVar2 + 4) = 0xe2;
    *(undefined1 *)(iVar2 + 5) = 0x99;
    *(undefined1 *)(iVar2 + 6) = 0xaa;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 3;
  }
  return 1;
}
