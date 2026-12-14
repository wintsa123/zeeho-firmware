// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046，操作全局量 DAT_ram_02eaae90、DAT_ram_02eaae94，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1cdd0
// 地址：0x2e1cdd0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1cdd0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaae90,3);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaae94,3);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaae98,3);
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaae9c,3);
        if (iVar1 == 0) {
          uVar2 = 3;
        }
        else {
          iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaea0,3);
          if (iVar1 == 0) {
            uVar2 = 4;
          }
          else {
            iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaea4,3);
            if ((iVar1 == 0) || (iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaea8,3), iVar1 == 0))
            {
              uVar2 = 5;
            }
            else {
              iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaeac,3);
              if (iVar1 == 0) {
                uVar2 = 6;
              }
              else {
                iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaeb0,3);
                if ((iVar1 == 0) ||
                   (iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaeb4,3), iVar1 == 0)) {
                  uVar2 = 7;
                }
                else {
                  iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaeb8,3);
                  if (iVar1 == 0) {
                    uVar2 = 8;
                  }
                  else {
                    iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaebc,3);
                    if ((iVar1 == 0) ||
                       (iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaec0,3), iVar1 == 0)) {
                      uVar2 = 9;
                    }
                    else {
                      iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaec4,3);
                      if (iVar1 == 0) {
                        uVar2 = 10;
                      }
                      else {
                        iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaec8,3);
                        if ((iVar1 == 0) ||
                           (iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaecc,3), iVar1 == 0)) {
                          uVar2 = 0xb;
                        }
                        else {
                          iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaed0,3);
                          if ((iVar1 == 0) ||
                             (iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaed4,3), iVar1 == 0)) {
                            uVar2 = 0xd;
                          }
                          else {
                            iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaed8,3);
                            if (iVar1 == 0) {
                              uVar2 = 0xe;
                            }
                            else {
                              iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaaedc,3);
                              if (iVar1 == 0) {
                                uVar2 = 0xf;
                              }
                              else {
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
  *param_2 = uVar2;
  return 0;
}
