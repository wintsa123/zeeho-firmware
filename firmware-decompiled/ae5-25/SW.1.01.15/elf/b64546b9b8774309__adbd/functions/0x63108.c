// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002de4a、FUN_00020326、FUN_000629c8、FUN_00062afc、FUN_00062dce，使用字符串 "ec_asn1.c"，并访问全局量 LAB_000633b6，根据条件分支处理。
// 名称：FUN_00063108
// 地址：0x63108
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_00063108(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_14;
  undefined4 *local_10;

  bVar1 = false;
  local_10 = (undefined4 *)0x0;
  local_14 = 0;
  iVar2 = FUN_0002de4a();
  if (iVar2 == 0) {
    FUN_00020326(0x10,0x9b,0x41,"ec_asn1.c",0x240);
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      local_10 = (undefined4 *)FUN_000629c8();
      if (local_10 == (undefined4 *)0x0) {
        FUN_00020326(0x10,0x9b,0x41,"ec_asn1.c",0x248);
        goto LAB_000633b6;
      }
    }
    else {
      local_10 = param_2;
    }
    *local_10 = 1;
    iVar3 = FUN_00062afc(param_1,local_10[1]);
    if (iVar3 == 0) {
      FUN_00020326(0x10,0x9b,0x10,"ec_asn1.c",0x256);
    }
    else {
      iVar3 = FUN_00062dce(param_1,local_10[2]);
      if (iVar3 == 0) {
        FUN_00020326(0x10,0x9b,0x10,"ec_asn1.c",0x25d);
      }
      else {
        iVar3 = FUN_0008e072(param_1);
        if (iVar3 == 0) {
          FUN_00020326(0x10,0x9b,0x71,"ec_asn1.c",0x264);
        }
        else {
          uVar4 = FUN_0008e17e(param_1);
          iVar5 = FUN_0008ef16(param_1,iVar3,uVar4,0,0,0);
          if (iVar5 == 0) {
            FUN_00020326(0x10,0x9b,0x10,"ec_asn1.c",0x26d);
          }
          else {
            local_14 = FUN_00029df8(iVar5,"ec_asn1.c",0x270);
            if (local_14 == 0) {
              FUN_00020326(0x10,0x9b,0x41,"ec_asn1.c",0x272);
            }
            else {
              iVar3 = FUN_0008ef16(param_1,iVar3,uVar4,local_14,iVar5,0);
              if (iVar3 == 0) {
                FUN_00020326(0x10,0x9b,0x10,"ec_asn1.c",0x277);
              }
              else {
                if (local_10[3] == 0) {
                  uVar4 = FUN_0002697c();
                  local_10[3] = uVar4;
                  if (local_10[3] == 0) {
                    FUN_00020326(0x10,0x9b,0x41,"ec_asn1.c",0x27c);
                    goto LAB_000633b6;
                  }
                }
                iVar3 = FUN_00073b2c(local_10[3],local_14,iVar5);
                if (iVar3 == 0) {
                  FUN_00020326(0x10,0x9b,0xd,"ec_asn1.c",0x281);
                }
                else {
                  iVar3 = FUN_0008e08a(param_1,iVar2,0);
                  if (iVar3 == 0) {
                    FUN_00020326(0x10,0x9b,0x10,"ec_asn1.c",0x288);
                  }
                  else {
                    uVar4 = FUN_000232da(iVar2,local_10[4]);
                    local_10[4] = uVar4;
                    if (local_10[4] == 0) {
                      FUN_00020326(0x10,0x9b,0xd,"ec_asn1.c",0x28e);
                    }
                    else {
                      iVar3 = FUN_0008e0c2(param_1,iVar2,0);
                      if (iVar3 != 0) {
                        uVar4 = FUN_000232da(iVar2,local_10[5]);
                        local_10[5] = uVar4;
                        if (local_10[5] == 0) {
                          FUN_00020326(0x10,0x9b,0xd,"ec_asn1.c",0x298);
                          goto LAB_000633b6;
                        }
                      }
                      bVar1 = true;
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
LAB_000633b6:
  if (!bVar1) {
    if ((local_10 != (undefined4 *)0x0) && (param_2 == (undefined4 *)0x0)) {
      FUN_000629de(local_10);
    }
    local_10 = (undefined4 *)0x0;
  }
  if (iVar2 != 0) {
    FUN_0002ddd4(iVar2);
  }
  if (local_14 != 0) {
    FUN_0002a054(local_14);
  }
  return local_10;
}
