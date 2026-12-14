// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e23bb4
// 地址：0x2e23bb4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e23bb4(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_gp;

  *param_2 = 0;
  iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f094,4);
  uVar3 = 1;
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f098,2);
    uVar3 = 2;
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f09c,2);
      uVar3 = 3;
      uVar2 = 0;
      if (iVar1 != 0) {
        iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f0a0,2);
        uVar3 = 4;
        uVar2 = 0;
        if (iVar1 != 0) {
          iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f0a4,2);
          uVar3 = 5;
          uVar2 = 0;
          if (iVar1 != 0) {
            iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f0a8,2);
            uVar3 = 6;
            uVar2 = 0;
            if (iVar1 != 0) {
              iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f0ac,2);
              uVar3 = 7;
              uVar2 = 0;
              if (iVar1 != 0) {
                iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f0b0,2);
                uVar3 = 8;
                uVar2 = 0;
                if (iVar1 != 0) {
                  iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f0b4,2);
                  uVar3 = 9;
                  uVar2 = 0;
                  if (iVar1 != 0) {
                    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f0b8,2);
                    if (iVar1 == 0) {
                      uVar3 = 10;
                      uVar2 = 0;
                    }
                    else {
                      iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f0bc,2);
                      uVar3 = 0xb;
                      uVar2 = 0;
                      if (iVar1 != 0) {
                        iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f0c0,2);
                        uVar3 = 0xc;
                        uVar2 = 0;
                        if (iVar1 != 0) {
                          iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f0c4,2);
                          uVar3 = 0xd;
                          uVar2 = 0;
                          if (iVar1 != 0) {
                            iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f0c8,2);
                            uVar3 = 0xe;
                            uVar2 = 0;
                            if (iVar1 != 0) {
                              iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f0cc,2);
                              uVar3 = 0xf;
                              uVar2 = 0;
                              if (iVar1 != 0) {
                                uVar3 = 0;
                                uVar2 = 0xffffffff;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *param_2 = uVar3 | 0x80000;
  return uVar2;
}
