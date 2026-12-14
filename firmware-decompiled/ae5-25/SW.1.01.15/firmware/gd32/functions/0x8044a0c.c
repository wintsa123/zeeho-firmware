// 功能：汇总车辆设置的组合条件，逐项短路比较后通过 0x801c0f4 写入单比特结果，0x8019eac 将它放入输出第二字节的位 4。业务名称待核。
// 名称：FUN_08044a0c
// 地址：0x8044a0c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08044a0c(void)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  iVar1 = FUN_080232e8();
  if (iVar1 == 0) {
    iVar1 = FUN_08022d50();
    if (iVar1 == 0) {
      iVar1 = FUN_08021f00();
      if (iVar1 == 1) {
        iVar1 = FUN_08022e30();
        bVar3 = true;
        if (iVar1 == 1) {
          iVar1 = FUN_08022150();
          bVar3 = true;
          if ((iVar1 == 0x1e) && (iVar1 = FUN_08021990(), iVar1 == 1)) {
            iVar1 = FUN_08023404();
            bVar3 = true;
            if (((iVar1 == 0) &&
                (((((iVar1 = FUN_0802289c(), iVar1 == 9 && (iVar1 = FUN_0802299c(), iVar1 == 10)) &&
                   (iVar1 = FUN_0802291c(), iVar1 == 0xb)) &&
                  ((iVar1 = FUN_08023bfc(), iVar1 == 0 && (iVar1 = FUN_08023b74(), iVar1 == 0)))) &&
                 (iVar1 = FUN_08023a7c(), iVar1 == 0)))) &&
               (((iVar1 = FUN_08023ae8(), iVar1 == 3 && (iVar1 = FUN_080239f0(), iVar1 == 0x1f)) &&
                (iVar1 = FUN_08022820(), iVar1 == 1)))) {
              iVar1 = FUN_08022cd0();
              bVar3 = true;
              if ((iVar1 == 10) && (iVar1 = FUN_08022ce4(), iVar1 == 1)) {
                iVar1 = FUN_08023388();
                bVar3 = true;
                if (((iVar1 == 100) &&
                    (((iVar1 = FUN_080232d0(), iVar1 == 3 && (iVar1 = FUN_08023968(), iVar1 == 0))
                     && (iVar1 = FUN_08022b04(), iVar1 == 2)))) &&
                   ((iVar1 = FUN_08022be0(), iVar1 == 2 && (iVar1 = FUN_08023064(), iVar1 == 1)))) {
                  iVar1 = FUN_08021a5c();
                  if (iVar1 == 1) {
                    iVar1 = FUN_08022f88();
                    bVar3 = true;
                    if (iVar1 == 1) {
                      iVar1 = FUN_08022eac();
                      if (iVar1 == 1) {
                        iVar1 = FUN_080226b0();
                        bVar3 = true;
                        if (iVar1 == 1) {
                          uVar2 = FUN_08023e24();
                          bVar3 = true;
                          if (((1 < uVar2) || (iVar1 = FUN_08021e20(), iVar1 == 0)) &&
                             ((iVar1 = FUN_08021b1c(), iVar1 == 0 &&
                              ((iVar1 = FUN_08021bd8(), iVar1 == 0 &&
                               (iVar1 = FUN_08021c94(), iVar1 == 1)))))) {
                            iVar1 = FUN_08021d60();
                            bVar3 = true;
                            if ((iVar1 == 0) &&
                               (((((iVar1 = FUN_0802366c(), iVar1 == 0 &&
                                   (iVar1 = FUN_080235ec(), iVar1 == 0)) &&
                                  (iVar1 = FUN_080236dc(), iVar1 == 0)) &&
                                 ((iVar1 = FUN_0802374c(), iVar1 == 0 &&
                                  (iVar1 = FUN_080237ec(), iVar1 == 0)))) &&
                                (iVar1 = FUN_080220d8(), iVar1 == 1)))) {
                              iVar1 = FUN_08023254();
                              if (iVar1 == 1) {
                                iVar1 = FUN_0802323c();
                                bVar3 = true;
                                if ((iVar1 == 6) && (iVar1 = FUN_080224fc(), iVar1 == 0)) {
                                  iVar1 = FUN_080221d0();
                                  bVar3 = iVar1 != 1;
                                }
                              }
                              else {
                                bVar3 = true;
                              }
                            }
                          }
                        }
                      }
                      else {
                        bVar3 = true;
                      }
                    }
                  }
                  else {
                    bVar3 = true;
                  }
                }
              }
            }
          }
        }
      }
      else {
        bVar3 = true;
      }
    }
    else {
      bVar3 = true;
    }
  }
  else {
    bVar3 = true;
  }
  // 写入 0x20001193，0x8019eac 仅取低位并左移四位合入输出字节 1。
  FUN_0801c0f4(bVar3);
  return;
}
