// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064cb0、FUN_0005f732、FUN_00064d5c、FUN_00064dec、FUN_0009f526，使用字符串 "ec_ameth.c"，并访问全局量 LAB_000917a8，根据条件分支处理。
// 名称：FUN_000915aa
// 地址：0x915aa
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000915aa(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  char *local_10;
  int local_c;

  local_c = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0x20;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  if ((param_2 == 0) || (iVar1 = FUN_00064cb0(param_2), iVar1 == 0)) {
    local_1c = 0x43;
  }
  else {
    local_28 = FUN_0005f732();
    if (local_28 == 0) {
      local_1c = 0x41;
    }
    else {
      if (0 < param_4) {
        uVar2 = FUN_00064d5c(param_2);
        uVar3 = FUN_00064dec(param_2);
        local_20 = FUN_0009f526(iVar1,uVar2,uVar3,0,local_28);
        if (local_20 == 0) {
          local_1c = 0x10;
          goto LAB_000917a8;
        }
        if (local_20 != 0) {
          iVar4 = FUN_0002dd30(local_20);
          iVar5 = iVar4 + 0xe;
          if (-1 < iVar4 + 7) {
            iVar5 = iVar4 + 7;
          }
          local_14 = iVar5 >> 3;
        }
      }
      if (param_4 == 2) {
        local_2c = FUN_00064d06(param_2);
        if (local_2c != 0) {
          iVar4 = FUN_0002dd30(local_2c);
          iVar5 = iVar4 + 0xe;
          if (-1 < iVar4 + 7) {
            iVar5 = iVar4 + 7;
          }
          if (local_14 < (uint)(iVar5 >> 3)) {
            local_14 = iVar5 >> 3;
          }
        }
      }
      else {
        local_2c = 0;
      }
      if ((param_4 < 1) || (local_c = FUN_00029df8(local_14 + 10,"ec_ameth.c",0x1dd), local_c != 0))
      {
        if (param_4 == 2) {
          local_10 = "Private-Key";
        }
        else if (param_4 == 1) {
          local_10 = "Public-Key";
        }
        else {
          local_10 = "ECDSA-Parameters";
        }
        iVar5 = FUN_0003de5c(param_1,param_3,0x80);
        if (((iVar5 != 0) && (local_24 = FUN_0002de4a(), local_24 != 0)) &&
           (iVar5 = FUN_0008e08a(iVar1,local_24,0), iVar5 != 0)) {
          uVar2 = FUN_0002dd30(local_24);
          iVar5 = FUN_0003fa24(param_1,"%s: (%d bit)\n",local_10,uVar2);
          if ((((0 < iVar5) &&
               ((local_2c == 0 ||
                (iVar5 = FUN_00099310(param_1,"priv:",local_2c,local_c,param_3), iVar5 != 0)))) &&
              ((local_20 == 0 ||
               (iVar5 = FUN_00099310(param_1,"pub: ",local_20,local_c,param_3), iVar5 != 0)))) &&
             (iVar1 = FUN_00091c46(param_1,iVar1,param_3), iVar1 != 0)) {
            local_18 = 1;
          }
        }
      }
      else {
        local_1c = 0x41;
      }
    }
  }
LAB_000917a8:
  if (local_18 == 0) {
    FUN_00020326(0x10,0xdd,local_1c,"ec_ameth.c",0x1fe);
  }
  if (local_20 != 0) {
    FUN_0002ddd4(local_20);
  }
  if (local_24 != 0) {
    FUN_0002ddd4(local_24);
  }
  if (local_28 != 0) {
    FUN_0005f798(local_28);
  }
  if (local_c != 0) {
    FUN_0002a054(local_c);
  }
  return local_18;
}
