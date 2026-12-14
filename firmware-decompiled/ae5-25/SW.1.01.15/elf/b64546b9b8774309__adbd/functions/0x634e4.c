// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020326、FUN_0002e358、FUN_0002c2a0、FUN_0002de4a、FUN_0002323e，使用字符串 "ec_asn1.c"，并访问全局量 LAB_00063b62，根据条件分支处理。
// 名称：FUN_000634e4
// 地址：0x634e4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000634e4(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;

  bVar1 = false;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  if (((*(int *)(param_1 + 4) == 0) || (**(int **)(param_1 + 4) == 0)) ||
     (*(int *)(*(int *)(param_1 + 4) + 4) == 0)) {
    FUN_00020326(0x10,0x9d,0x73,"ec_asn1.c",0x2ef);
  }
  else if (((*(int *)(param_1 + 8) == 0) || (**(int **)(param_1 + 8) == 0)) ||
          ((*(int *)(**(int **)(param_1 + 8) + 8) == 0 ||
           ((*(int *)(*(int *)(param_1 + 8) + 4) == 0 ||
            (*(int *)(*(int *)(*(int *)(param_1 + 8) + 4) + 8) == 0)))))) {
    FUN_00020326(0x10,0x9d,0x73,"ec_asn1.c",0x2f8);
  }
  else {
    local_18 = FUN_0002e358(*(undefined4 *)(**(int **)(param_1 + 8) + 8),
                            *(undefined4 *)**(undefined4 **)(param_1 + 8),0);
    if (local_18 == 0) {
      FUN_00020326(0x10,0x9d,3,"ec_asn1.c",0x2fe);
    }
    else {
      local_1c = FUN_0002e358(*(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 4) + 8),
                              **(undefined4 **)(*(int *)(param_1 + 8) + 4),0);
      if (local_1c == 0) {
        FUN_00020326(0x10,0x9d,3,"ec_asn1.c",0x304);
      }
      else {
        iVar2 = FUN_0002c2a0(**(undefined4 **)(param_1 + 4));
        if (iVar2 == 0x197) {
          piVar5 = *(int **)(*(int *)(param_1 + 4) + 4);
          local_24 = *piVar5;
          if (0x295 < local_24) {
            FUN_00020326(0x10,0x9d,0x8f,"ec_asn1.c",0x314);
            goto LAB_00063b62;
          }
          local_14 = FUN_0002de4a();
          if (local_14 == 0) {
            FUN_00020326(0x10,0x9d,0x41,"ec_asn1.c",0x31a);
            goto LAB_00063b62;
          }
          iVar2 = FUN_0002c2a0(piVar5[1]);
          if (iVar2 == 0x2aa) {
            if (piVar5[2] == 0) {
              FUN_00020326(0x10,0x9d,0x73,"ec_asn1.c",0x327);
              goto LAB_00063b62;
            }
            iVar2 = FUN_0002323e(piVar5[2]);
            if ((*piVar5 <= iVar2) || (iVar2 < 1)) {
              FUN_00020326(0x10,0x9d,0x89,"ec_asn1.c",0x32f);
              goto LAB_00063b62;
            }
            iVar3 = FUN_0002e668(local_14,*piVar5);
            if ((iVar3 == 0) || (iVar2 = FUN_0002e668(local_14,iVar2), iVar2 == 0))
            goto LAB_00063b62;
            iVar2 = FUN_0002e668(local_14,0);
          }
          else {
            if (iVar2 != 0x2ab) {
              if (iVar2 == 0x2a9) {
                FUN_00020326(0x10,0x9d,0x7e,"ec_asn1.c",0x355);
              }
              else {
                FUN_00020326(0x10,0x9d,0x73,"ec_asn1.c",0x35a);
              }
              goto LAB_00063b62;
            }
            piVar6 = (int *)piVar5[2];
            if (piVar6 == (int *)0x0) {
              FUN_00020326(0x10,0x9d,0x73,"ec_asn1.c",0x342);
              goto LAB_00063b62;
            }
            if ((((*piVar5 <= piVar6[2]) || (piVar6[2] <= piVar6[1])) || (piVar6[1] <= *piVar6)) ||
               (*piVar6 < 1)) {
              FUN_00020326(0x10,0x9d,0x84,"ec_asn1.c",0x348);
              goto LAB_00063b62;
            }
            iVar2 = FUN_0002e668(local_14,*piVar5);
            if (((iVar2 == 0) || (iVar2 = FUN_0002e668(local_14,*piVar6), iVar2 == 0)) ||
               ((iVar2 = FUN_0002e668(local_14,piVar6[1]), iVar2 == 0 ||
                (iVar2 = FUN_0002e668(local_14,piVar6[2]), iVar2 == 0)))) goto LAB_00063b62;
            iVar2 = FUN_0002e668(local_14,0);
          }
          if (iVar2 == 0) goto LAB_00063b62;
          local_10 = FUN_0008f5da(local_14,local_18,local_1c,0);
        }
        else {
          if (iVar2 != 0x196) {
            FUN_00020326(0x10,0x9d,0x67,"ec_asn1.c",899);
            goto LAB_00063b62;
          }
          if (*(int *)(*(int *)(param_1 + 4) + 4) == 0) {
            FUN_00020326(0x10,0x9d,0x73,"ec_asn1.c",0x367);
            goto LAB_00063b62;
          }
          local_14 = FUN_000233e4(*(undefined4 *)(*(int *)(param_1 + 4) + 4),0);
          if (local_14 == 0) {
            FUN_00020326(0x10,0x9d,0xd,"ec_asn1.c",0x36d);
            goto LAB_00063b62;
          }
          if ((*(int *)(local_14 + 0xc) != 0) || (*(int *)(local_14 + 4) == 0)) {
            FUN_00020326(0x10,0x9d,0x67,"ec_asn1.c",0x373);
            goto LAB_00063b62;
          }
          local_24 = FUN_0002dd30(local_14);
          if (0x295 < local_24) {
            FUN_00020326(0x10,0x9d,0x8f,"ec_asn1.c",0x37a);
            goto LAB_00063b62;
          }
          local_10 = FUN_0008f526(local_14,local_18,local_1c,0);
        }
        if (local_10 == 0) {
          FUN_00020326(0x10,0x9d,0x10,"ec_asn1.c",0x389);
        }
        else {
          if (*(int *)(*(int *)(param_1 + 8) + 8) != 0) {
            if (*(int *)(local_10 + 0x3c) != 0) {
              FUN_0002a054(*(undefined4 *)(local_10 + 0x3c));
            }
            uVar4 = FUN_00029df8(**(undefined4 **)(*(int *)(param_1 + 8) + 8),"ec_asn1.c",0x392);
            *(undefined4 *)(local_10 + 0x3c) = uVar4;
            if (*(int *)(local_10 + 0x3c) == 0) {
              FUN_00020326(0x10,0x9d,0x41,"ec_asn1.c",0x394);
              goto LAB_00063b62;
            }
            memcpy(*(void **)(local_10 + 0x3c),*(void **)(*(int *)(*(int *)(param_1 + 8) + 8) + 8),
                   **(size_t **)(*(int *)(param_1 + 8) + 8));
            *(undefined4 *)(local_10 + 0x40) = **(undefined4 **)(*(int *)(param_1 + 8) + 8);
          }
          if (((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0xc) == 0)) ||
             (*(int *)(*(int *)(param_1 + 0xc) + 8) == 0)) {
            FUN_00020326(0x10,0x9d,0x73,"ec_asn1.c",0x39f);
          }
          else {
            local_20 = FUN_0008e8c0(local_10);
            if (local_20 != 0) {
              FUN_0008e162(local_10,**(byte **)(*(int *)(param_1 + 0xc) + 8) & 0xfe);
              iVar2 = FUN_0008ef94(local_10,local_20,*(undefined4 *)(*(int *)(param_1 + 0xc) + 8),
                                   **(undefined4 **)(param_1 + 0xc),0);
              if (iVar2 == 0) {
                FUN_00020326(0x10,0x9d,0x10,"ec_asn1.c",0x3ad);
              }
              else {
                local_18 = FUN_000233e4(*(undefined4 *)(param_1 + 0x10),local_18);
                if (local_18 == 0) {
                  FUN_00020326(0x10,0x9d,0xd,"ec_asn1.c",0x3b4);
                }
                else if ((*(int *)(local_18 + 0xc) == 0) && (*(int *)(local_18 + 4) != 0)) {
                  iVar2 = FUN_0002dd30(local_18);
                  if (local_24 + 1 < iVar2) {
                    FUN_00020326(0x10,0x9d,0x7a,"ec_asn1.c",0x3be);
                  }
                  else {
                    if (*(int *)(param_1 + 0x14) == 0) {
                      if (local_1c != 0) {
                        FUN_0002ddd4(local_1c);
                        local_1c = 0;
                      }
                    }
                    else {
                      local_1c = FUN_000233e4(*(undefined4 *)(param_1 + 0x14),local_1c);
                      if (local_1c == 0) {
                        FUN_00020326(0x10,0x9d,0xd,"ec_asn1.c",0x3ce);
                        goto LAB_00063b62;
                      }
                    }
                    iVar2 = FUN_0008dfb2(local_10,local_20,local_18,local_1c);
                    if (iVar2 == 0) {
                      FUN_00020326(0x10,0x9d,0x10,"ec_asn1.c",0x3d4);
                    }
                    else {
                      bVar1 = true;
                    }
                  }
                }
                else {
                  FUN_00020326(0x10,0x9d,0x7a,"ec_asn1.c",0x3b9);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00063b62:
  if (!bVar1) {
    if (local_10 != 0) {
      FUN_0008dc7a(local_10);
    }
    local_10 = 0;
  }
  if (local_14 != 0) {
    FUN_0002ddd4(local_14);
  }
  if (local_18 != 0) {
    FUN_0002ddd4(local_18);
  }
  if (local_1c != 0) {
    FUN_0002ddd4(local_1c);
  }
  if (local_20 != 0) {
    FUN_0008e972(local_20);
  }
  return local_10;
}
