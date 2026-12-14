// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02e6c11e、FUN_ram_02e6c14e，使用字符串 "IART"，并访问全局量 DAT_ram_02ea6898，根据条件分支处理。
// 名称：FUN_ram_02de5b72
// 地址：0x2de5b72
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de5b72(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  if (*(int *)(param_1 + 0x188) == 0) {
    iVar1 = FUN_ram_02d1b476(0xa28);
    *(int *)(param_1 + 0x188) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    FUN_ram_02d10b6c(iVar1,0,0xa28);
  }
  iVar4 = *(int *)(param_1 + 0x188);
  *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 1;
  for (iVar1 = 0; iVar1 < param_3 + -7; iVar1 = uVar5 + iVar1) {
    iVar3 = param_2 + iVar1 + 4;
    iVar6 = param_2 + iVar1;
    uVar2 = (uint)*(byte *)(param_2 + iVar1 + 4);
    iVar1 = iVar1 + 8;
    uVar5 = (uVar2 & 1) +
            ((uint)*(byte *)(iVar3 + 2) << 0x10 | (uint)*(byte *)(iVar3 + 1) << 8 | uVar2 |
            (uint)*(byte *)(iVar3 + 3) << 0x18);
    uVar2 = uVar5;
    if (0xff < uVar5) {
      uVar2 = 0xff;
    }
    iVar3 = FUN_ram_02e6c11e(iVar6,"IART",4);
    if (iVar3 == 0) {
      FUN_ram_02e6c14e(iVar4 + 0x10c,param_2 + iVar1,uVar2);
      *(undefined1 *)(uVar2 + iVar4 + 0x10c) = 0;
    }
    else {
      iVar3 = FUN_ram_02e6c11e(iVar6,&DAT_ram_02ea6898,4);
      if (iVar3 == 0) {
        FUN_ram_02e6c14e(iVar4 + 0xc,param_2 + iVar1,uVar2);
        *(undefined1 *)(uVar2 + iVar4 + 0xc) = 0;
      }
      else {
        iVar3 = FUN_ram_02e6c11e(iVar6,&DAT_ram_02ea68a0,4);
        if (iVar3 == 0) {
          FUN_ram_02e6c14e(iVar4 + 0x20c,param_2 + iVar1,uVar2);
          *(undefined1 *)(uVar2 + iVar4 + 0x20c) = 0;
        }
        else {
          iVar3 = FUN_ram_02e6c11e(iVar6,&DAT_ram_02ea68a8,4);
          if (iVar3 == 0) {
            FUN_ram_02e6c14e(iVar4 + 0x30c,param_2 + iVar1,uVar2);
            *(undefined1 *)(uVar2 + iVar4 + 0x30c) = 0;
          }
          else {
            iVar3 = FUN_ram_02e6c11e(iVar6,&DAT_ram_02ea68b0,4);
            if (iVar3 == 0) {
              FUN_ram_02e6c14e(iVar4 + 0x411,param_2 + iVar1,uVar2);
              *(undefined1 *)(uVar2 + iVar4 + 0x411) = 0;
            }
            else {
              iVar3 = FUN_ram_02e6c11e(iVar6,&DAT_ram_02ea68b8,4);
              if (iVar3 == 0) {
                if (4 < uVar2) {
                  uVar2 = 4;
                }
                FUN_ram_02e6c14e(iVar4 + 0x40c,param_2 + iVar1,uVar2);
                *(undefined1 *)(uVar2 + iVar4 + 0x40c) = 0;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
