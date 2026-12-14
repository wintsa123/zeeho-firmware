// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e、FUN_ram_02d63a4c、FUN_ram_02d63ad8、FUN_ram_02d63b80，使用字符串 " \t\t\tPGCI_SA ERR "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d62a56
// 地址：0x2d62a56
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d62a56(byte *param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  ushort local_36;
  undefined1 local_34 [4];

  bVar2 = param_1[0x2140];
  FUN_ram_02d10b6c(param_1,0,0x2144);
  param_1[0x2140] = bVar2;
  if (param_2 == 0) {
    FUN_ram_02e6869e("\n\t\t\tPGCI_SA ERR\n");
  }
  else {
    iVar3 = FUN_ram_02d63a4c(param_3,param_2,0);
    if ((iVar3 == 0) && (iVar3 = FUN_ram_02d63ad8(param_3,local_34), iVar3 == 0)) {
      param_1[1] = local_34[0];
      *param_1 = local_34[1] & 0x7f;
      iVar3 = FUN_ram_02d63ad8(param_3,param_1 + 4);
      if ((iVar3 == 0) && (iVar3 = FUN_ram_02d63ad8(param_3,param_1 + 8), iVar3 == 0)) {
        param_1[0x9d] = 0;
        pbVar6 = param_1 + 0xc;
        pbVar4 = param_1 + 0x1c;
        do {
          iVar3 = FUN_ram_02d63b80(param_3,pbVar6);
          if (iVar3 != 0) {
            return 0xffffffff;
          }
          sVar1 = *(short *)pbVar6;
          pbVar6 = pbVar6 + 2;
          if (sVar1 < 0) {
            param_1[0x9d] = param_1[0x9d] + 1;
          }
        } while (pbVar6 != pbVar4);
        param_1[0x9c] = 0;
        do {
          iVar3 = FUN_ram_02d63ad8(param_3,pbVar4);
          if (iVar3 != 0) {
            return 0xffffffff;
          }
          iVar3 = *(int *)pbVar4;
          pbVar4 = pbVar4 + 4;
          if (iVar3 < 0) {
            param_1[0x9c] = param_1[0x9c] + 1;
          }
        } while (pbVar4 != param_1 + 0x9c);
        iVar3 = FUN_ram_02d63b80(param_3,&local_36);
        if (iVar3 == 0) {
          *(ushort *)(param_1 + 0x9e) = local_36 & 0x7fff;
          iVar3 = FUN_ram_02d63b80(param_3,&local_36);
          if (iVar3 == 0) {
            *(ushort *)(param_1 + 0xa0) = local_36 & 0x7fff;
            iVar3 = FUN_ram_02d63b80(param_3,param_1 + 0xa2);
            if (((iVar3 == 0) && (iVar3 = FUN_ram_02d63c1c(param_3,param_1 + 0xa4), iVar3 == 0)) &&
               (iVar3 = FUN_ram_02d63c1c(param_3,param_1 + 0xa5), iVar3 == 0)) {
              pbVar4 = param_1 + 0xa8;
              do {
                iVar3 = FUN_ram_02d63ad8(param_3,pbVar4);
                if (iVar3 != 0) {
                  return 0xffffffff;
                }
                pbVar4 = pbVar4 + 4;
              } while (pbVar4 != param_1 + 0xe8);
              iVar3 = FUN_ram_02d63b80(param_3,pbVar4);
              if (((iVar3 == 0) && (iVar3 = FUN_ram_02d63b80(param_3,param_1 + 0xea), iVar3 == 0))
                 && ((iVar3 = FUN_ram_02d63b80(param_3,param_1 + 0xec), iVar3 == 0 &&
                     (iVar3 = FUN_ram_02d63b80(param_3,param_1 + 0xee), iVar3 == 0)))) {
                if (*(ushort *)(param_1 + 0xe8) != 0) {
                  iVar3 = FUN_ram_02d63a4c(param_3,(uint)*(ushort *)(param_1 + 0xe8) + param_2,0);
                  if (iVar3 != 0) {
                    return 0xffffffff;
                  }
                  iVar3 = FUN_ram_02d63b80(param_3,param_1 + 0xf0);
                  if (iVar3 != 0) {
                    return 0xffffffff;
                  }
                  iVar3 = FUN_ram_02d63b80(param_3,param_1 + 0xf2);
                  if (iVar3 != 0) {
                    return 0xffffffff;
                  }
                  iVar3 = FUN_ram_02d63b80(param_3,param_1 + 0xf4);
                  if (iVar3 != 0) {
                    return 0xffffffff;
                  }
                  iVar3 = FUN_ram_02d63a4c(param_3,2,1);
                  if (iVar3 != 0) {
                    return 0xffffffff;
                  }
                  if (0x81 < (uint)*(ushort *)(param_1 + 0xf2) + (uint)*(ushort *)(param_1 + 0xf0) +
                             (uint)*(ushort *)(param_1 + 0xf4)) {
                    FUN_ram_02e6869e("Command Number Violation!\n");
                  }
                  if ((*(ushort *)(param_1 + 0xf0) != 0) &&
                     (iVar3 = FUN_ram_02d63ca6(param_3,(uint)*(ushort *)(param_1 + 0xf0) << 3,
                                               param_1 + 0xf6), iVar3 != 0)) {
                    return 0xffffffff;
                  }
                  if ((*(ushort *)(param_1 + 0xf2) != 0) &&
                     (iVar3 = FUN_ram_02d63ca6(param_3,(uint)*(ushort *)(param_1 + 0xf2) << 3,
                                               param_1 + (uint)*(ushort *)(param_1 + 0xf0) * 8 +
                                                         0xf6), iVar3 != 0)) {
                    return 0xffffffff;
                  }
                  if ((*(ushort *)(param_1 + 0xf4) != 0) &&
                     (iVar3 = FUN_ram_02d63ca6(param_3,(uint)*(ushort *)(param_1 + 0xf4) << 3,
                                               param_1 + ((uint)*(ushort *)(param_1 + 0xf0) +
                                                         (uint)*(ushort *)(param_1 + 0xf2)) * 8 +
                                                         0xf6), iVar3 != 0)) {
                    return 0xffffffff;
                  }
                }
                if ((*(ushort *)(param_1 + 0xea) == 0) ||
                   ((iVar3 = FUN_ram_02d63a4c(param_3,(uint)*(ushort *)(param_1 + 0xea) + param_2,0)
                    , iVar3 == 0 &&
                    (iVar3 = FUN_ram_02d63ca6(param_3,*param_1,param_1 + 0x4f6), iVar3 == 0)))) {
                  if (*(ushort *)(param_1 + 0xec) != 0) {
                    iVar3 = FUN_ram_02d63a4c(param_3,(uint)*(ushort *)(param_1 + 0xec) + param_2,0);
                    if (iVar3 != 0) {
                      return 0xffffffff;
                    }
                    pbVar4 = param_1 + 0x570;
                    for (uVar5 = 0; uVar5 < param_1[1]; uVar5 = uVar5 + 1) {
                      iVar3 = FUN_ram_02d63ad8(param_3,pbVar4 + -0x14);
                      if (iVar3 != 0) {
                        return 0xffffffff;
                      }
                      iVar3 = FUN_ram_02d63ad8(param_3,pbVar4 + -0x10);
                      if (iVar3 != 0) {
                        return 0xffffffff;
                      }
                      iVar3 = FUN_ram_02d63ad8(param_3,pbVar4 + -0xc);
                      if (iVar3 != 0) {
                        return 0xffffffff;
                      }
                      iVar3 = FUN_ram_02d63ad8(param_3,pbVar4 + -8);
                      if (iVar3 != 0) {
                        return 0xffffffff;
                      }
                      iVar3 = FUN_ram_02d63ad8(param_3,pbVar4 + -4);
                      if (iVar3 != 0) {
                        return 0xffffffff;
                      }
                      iVar3 = FUN_ram_02d63ad8(param_3,pbVar4);
                      pbVar4 = pbVar4 + 0x18;
                      if (iVar3 != 0) {
                        return 0xffffffff;
                      }
                    }
                  }
                  if (*(ushort *)(param_1 + 0xee) == 0) {
                    return 0;
                  }
                  iVar3 = FUN_ram_02d63a4c(param_3,(uint)*(ushort *)(param_1 + 0xee) + param_2,0);
                  if (iVar3 == 0) {
                    pbVar4 = param_1 + 0x1d46;
                    uVar5 = 0;
                    while( true ) {
                      if (param_1[1] <= uVar5) {
                        return 0;
                      }
                      iVar3 = FUN_ram_02d63b80(param_3,pbVar4 + -2);
                      if ((iVar3 != 0) || (iVar3 = FUN_ram_02d63a4c(param_3,1,1), iVar3 != 0))
                      break;
                      iVar3 = FUN_ram_02d63c1c(param_3,pbVar4);
                      pbVar4 = pbVar4 + 4;
                      if (iVar3 != 0) {
                        return 0xffffffff;
                      }
                      uVar5 = uVar5 + 1;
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
  return 0xffffffff;
}
