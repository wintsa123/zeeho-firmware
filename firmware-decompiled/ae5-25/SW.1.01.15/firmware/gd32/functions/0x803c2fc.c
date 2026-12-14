// 功能：扫描多路低有效输入，对通道 6 的高低采样分别计数。模式 1 还检查车辆状态，供 0x8020c68 及待机处理判断有无输入。
// 名称：FUN_0803c2fc
// 地址：0x803c2fc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0803c2fc(int param_1)

{
  bool bVar1;
  int iVar2;
  bool bVar3;

  iVar2 = FUN_0803c0d8(6);
  if (iVar2 == 1) {
    DAT_20009af0 = 0;
    bVar1 = false;
  }
  else {
    iVar2 = FUN_0803c0d8(6);
    if (iVar2 == 0) {
      bVar1 = false;
      if (DAT_20009af0 < 0x14) {
        DAT_20009af0 = DAT_20009af0 + 1;
        bVar1 = true;
      }
    }
    else {
      bVar1 = false;
    }
  }
  iVar2 = FUN_0803c0d8(6);
  if (iVar2 == 0) {
    DAT_20009af1 = 0;
    bVar3 = false;
  }
  else {
    iVar2 = FUN_0803c0d8(6);
    if (iVar2 == 1) {
      if (DAT_20009af1 < 0x14) {
        DAT_20009af1 = DAT_20009af1 + 1;
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
    }
    else {
      bVar3 = false;
    }
  }
  iVar2 = FUN_0803c0d8(0);
  if (iVar2 == 0) {
    bVar3 = true;
  }
  else {
    iVar2 = FUN_0803c0d8(1);
    if (iVar2 == 0) {
      bVar3 = true;
    }
    else {
      iVar2 = FUN_0803c0d8(2);
      if (iVar2 == 0) {
        bVar3 = true;
      }
      else {
        iVar2 = FUN_0803c0d8(3);
        if (iVar2 == 0) {
          bVar3 = true;
        }
        else {
          iVar2 = FUN_0803c0d8(4);
          if (iVar2 == 0) {
            bVar3 = true;
          }
          else {
            iVar2 = FUN_0803c0d8(5);
            if (iVar2 == 0) {
              bVar3 = true;
            }
            else if (bVar1) {
              bVar3 = true;
            }
            else if (bVar3 != true) {
              iVar2 = FUN_0803c0d8(7);
              if (iVar2 == 0) {
                bVar3 = true;
              }
              else {
                iVar2 = FUN_0803c0d8(8);
                if (iVar2 == 0) {
                  bVar3 = true;
                }
                else {
                  iVar2 = FUN_0803c0d8(9);
                  if (iVar2 == 0) {
                    bVar3 = true;
                  }
                  else {
                    iVar2 = FUN_0803c0d8(10);
                    if (iVar2 == 0) {
                      bVar3 = true;
                    }
                    else {
                      iVar2 = FUN_0803c0d8(0xb);
                      if (iVar2 == 0) {
                        bVar3 = true;
                      }
                      else {
                        iVar2 = FUN_0803c0d8(0xc);
                        if (iVar2 == 0) {
                          bVar3 = true;
                        }
                        else {
                          iVar2 = FUN_0803c0d8(0xd);
                          if (iVar2 == 0) {
                            bVar3 = true;
                          }
                          else {
                            iVar2 = FUN_0803c0d8(0x14);
                            if (iVar2 == 0) {
                              bVar3 = true;
                            }
                            else {
                              iVar2 = FUN_0803c0d8(0xe);
                              if (iVar2 == 0) {
                                bVar3 = true;
                              }
                              else if (param_1 == 1) {
                                iVar2 = FUN_0801b7b0();
                                bVar3 = iVar2 == 1;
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
  return bVar3;
}
