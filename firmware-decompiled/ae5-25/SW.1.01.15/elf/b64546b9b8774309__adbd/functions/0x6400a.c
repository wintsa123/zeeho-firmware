// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_00062ac8、FUN_0002dd30、FUN_00029df8、FUN_0002e48a，使用字符串 "ec_asn1.c"，并访问全局量 LAB_000642ca，根据条件分支处理。
// 名称：FUN_0006400a
// 地址：0x6400a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006400a(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *local_1c;
  uint local_18;
  int local_14;
  int local_c;

  local_c = 0;
  bVar1 = false;
  local_14 = 0;
  local_1c = (undefined4 *)0x0;
  if (((param_1 == (undefined4 *)0x0) || (param_1[1] == 0)) || (param_1[3] == 0)) {
    FUN_00020326(0x10,0xc0,0x43,"ec_asn1.c",0x4c3);
  }
  else {
    local_1c = (undefined4 *)FUN_00062ac8();
    if (local_1c == (undefined4 *)0x0) {
      FUN_00020326(0x10,0xc0,0x41,"ec_asn1.c",0x4ca);
    }
    else {
      *local_1c = *param_1;
      iVar2 = FUN_0002dd30(param_1[3]);
      iVar5 = iVar2 + 0xe;
      if (-1 < iVar2 + 7) {
        iVar5 = iVar2 + 7;
      }
      local_18 = iVar5 >> 3;
      local_14 = FUN_00029df8(local_18,"ec_asn1.c",0x4d2);
      if (local_14 == 0) {
        FUN_00020326(0x10,0xc0,0x41,"ec_asn1.c",0x4d5);
      }
      else {
        iVar5 = FUN_0002e48a(param_1[3],local_14);
        if (iVar5 == 0) {
          FUN_00020326(0x10,0xc0,3,"ec_asn1.c",0x4dc);
        }
        else {
          iVar5 = FUN_00027898(local_1c[1],local_14,local_18);
          if (iVar5 == 0) {
            FUN_00020326(0x10,0xc0,0xd,"ec_asn1.c",0x4e2);
          }
          else {
            if ((param_1[4] & 1) == 0) {
              uVar3 = FUN_000633f4(param_1[1],local_1c[2]);
              local_1c[2] = uVar3;
              if (local_1c[2] == 0) {
                FUN_00020326(0x10,0xc0,0x10,"ec_asn1.c",0x4eb);
                goto LAB_000642ca;
              }
            }
            if ((param_1[4] & 2) == 0) {
              uVar3 = FUN_000279b6(3);
              local_1c[3] = uVar3;
              if (local_1c[3] == 0) {
                FUN_00020326(0x10,0xc0,0x41,"ec_asn1.c",0x4f5);
                goto LAB_000642ca;
              }
              uVar4 = FUN_0008ef16(param_1[1],param_1[2],param_1[5],0,0,0);
              if (local_18 < uVar4) {
                iVar5 = FUN_00029ee4(local_14,uVar4,"ec_asn1.c",0x4ff);
                if (iVar5 == 0) {
                  FUN_00020326(0x10,0xc0,0x41,"ec_asn1.c",0x502);
                  goto LAB_000642ca;
                }
                local_18 = uVar4;
                local_14 = iVar5;
              }
              iVar5 = FUN_0008ef16(param_1[1],param_1[2],param_1[5],local_14,local_18,0);
              if (iVar5 == 0) {
                FUN_00020326(0x10,0xc0,0x10,"ec_asn1.c",0x50c);
                goto LAB_000642ca;
              }
              *(uint *)(local_1c[3] + 0xc) = *(uint *)(local_1c[3] + 0xc) & 0xfffffff0;
              *(uint *)(local_1c[3] + 0xc) = *(uint *)(local_1c[3] + 0xc) | 8;
              iVar5 = FUN_00027898(local_1c[3],local_14,local_18);
              if (iVar5 == 0) {
                FUN_00020326(0x10,0xc0,0xd,"ec_asn1.c",0x515);
                goto LAB_000642ca;
              }
            }
            local_c = FUN_00062aa4(local_1c,param_2);
            if (local_c == 0) {
              FUN_00020326(0x10,0xc0,0x10,"ec_asn1.c",0x51c);
            }
            else {
              bVar1 = true;
            }
          }
        }
      }
    }
  }
LAB_000642ca:
  if (local_14 != 0) {
    FUN_0002a054(local_14);
  }
  if (local_1c != (undefined4 *)0x0) {
    FUN_00062ade(local_1c);
  }
  if (!bVar1) {
    local_c = 0;
  }
  return local_c;
}
