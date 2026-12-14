// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f732、FUN_0008e14a、FUN_0008df82、FUN_0008df9a、FUN_0002de4a，使用字符串 "eck_prn.c"，并访问全局量 LAB_00092142，根据条件分支处理。
// 名称：FUN_00091c46
// 地址：0x91c46
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00091c46(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  uint local_10;
  int local_c;

  local_c = 0;
  local_14 = 0;
  local_18 = 0x20;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  if (param_2 == 0) {
    local_18 = 0x43;
    goto LAB_00092142;
  }
  local_1c = FUN_0005f732();
  if (local_1c == 0) {
    local_18 = 0x41;
    goto LAB_00092142;
  }
  iVar1 = FUN_0008e14a(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_0008df82(param_2);
    iVar1 = FUN_0008df9a(uVar2);
    local_20 = FUN_0002de4a();
    if ((((local_20 == 0) || (local_24 = FUN_0002de4a(), local_24 == 0)) ||
        (local_28 = FUN_0002de4a(), local_28 == 0)) ||
       ((local_30 = FUN_0002de4a(), local_30 == 0 || (local_34 = FUN_0002de4a(), local_34 == 0)))) {
      local_18 = 0x41;
      goto LAB_00092142;
    }
    if (iVar1 != 0x197) {
      iVar3 = FUN_0008e296(param_2,local_20,local_24,local_28,local_1c);
      if (iVar3 == 0) {
        local_18 = 0x10;
        goto LAB_00092142;
      }
    }
    else {
      iVar3 = FUN_0008e33a(param_2,local_20,local_24,local_28,local_1c);
      if (iVar3 == 0) {
        local_18 = 0x10;
        goto LAB_00092142;
      }
    }
    iVar3 = FUN_0008e072(param_2);
    if (iVar3 == 0) {
      local_18 = 0x10;
      goto LAB_00092142;
    }
    iVar4 = FUN_0008e08a(param_2,local_30,0);
    if ((iVar4 == 0) || (iVar4 = FUN_0008e0c2(param_2,local_34,0), iVar4 == 0)) {
      local_18 = 0x10;
      goto LAB_00092142;
    }
    iVar4 = FUN_0008e17e(param_2);
    local_2c = FUN_0009f526(param_2,iVar3,iVar4,0,local_1c);
    if (local_2c == 0) {
      local_18 = 0x10;
      goto LAB_00092142;
    }
    iVar5 = FUN_0002dd30(local_20);
    iVar3 = iVar5 + 0xe;
    if (-1 < iVar5 + 7) {
      iVar3 = iVar5 + 7;
    }
    iVar6 = FUN_0002dd30(local_24);
    iVar5 = iVar6 + 0xe;
    if (-1 < iVar6 + 7) {
      iVar5 = iVar6 + 7;
    }
    local_10 = iVar3 >> 3;
    if ((uint)(iVar3 >> 3) < (uint)(iVar5 >> 3)) {
      local_10 = iVar5 >> 3;
    }
    iVar5 = FUN_0002dd30(local_28);
    iVar3 = iVar5 + 0xe;
    if (-1 < iVar5 + 7) {
      iVar3 = iVar5 + 7;
    }
    if (local_10 < (uint)(iVar3 >> 3)) {
      local_10 = iVar3 >> 3;
    }
    iVar5 = FUN_0002dd30(local_2c);
    iVar3 = iVar5 + 0xe;
    if (-1 < iVar5 + 7) {
      iVar3 = iVar5 + 7;
    }
    if (local_10 < (uint)(iVar3 >> 3)) {
      local_10 = iVar3 >> 3;
    }
    iVar5 = FUN_0002dd30(local_30);
    iVar3 = iVar5 + 0xe;
    if (-1 < iVar5 + 7) {
      iVar3 = iVar5 + 7;
    }
    if (local_10 < (uint)(iVar3 >> 3)) {
      local_10 = iVar3 >> 3;
    }
    iVar5 = FUN_0002dd30(local_34);
    iVar3 = iVar5 + 0xe;
    if (-1 < iVar5 + 7) {
      iVar3 = iVar5 + 7;
    }
    if (local_10 < (uint)(iVar3 >> 3)) {
      local_10 = iVar3 >> 3;
    }
    iVar3 = FUN_0008e214(param_2);
    if (iVar3 != 0) {
      local_38 = FUN_0008e22c(param_2);
    }
    local_c = FUN_00029df8(local_10 + 10,"eck_prn.c",0x109);
    if (local_c == 0) {
      local_18 = 0x41;
      goto LAB_00092142;
    }
    iVar5 = FUN_0003de5c(param_1,param_3,0x80);
    if (iVar5 == 0) goto LAB_00092142;
    uVar2 = FUN_0002c056(iVar1);
    iVar5 = FUN_0003fa24(param_1,"Field Type: %s\n",uVar2);
    if (iVar5 < 1) goto LAB_00092142;
    if (iVar1 != 0x197) {
      if (local_20 != 0) {
        iVar1 = FUN_00099310(param_1,"Prime:",local_20,local_c,param_3);
joined_r0x00091fd4:
        if (iVar1 == 0) goto LAB_00092142;
      }
    }
    else {
      iVar1 = FUN_000627e0(param_2);
      if ((iVar1 == 0) || (iVar5 = FUN_0003de5c(param_1,param_3,0x80), iVar5 == 0))
      goto LAB_00092142;
      uVar2 = FUN_0002c056(iVar1);
      iVar1 = FUN_0003fa24(param_1,"Basis Type: %s\n",uVar2);
      if (iVar1 < 1) goto LAB_00092142;
      if (local_20 != 0) {
        iVar1 = FUN_00099310(param_1,"Polynomial:",local_20,local_c,param_3);
        goto joined_r0x00091fd4;
      }
    }
    if (((local_24 != 0) &&
        (iVar1 = FUN_00099310(param_1,"A:   ",local_24,local_c,param_3), iVar1 == 0)) ||
       ((local_28 != 0 &&
        (iVar1 = FUN_00099310(param_1,"B:   ",local_28,local_c,param_3), iVar1 == 0))))
    goto LAB_00092142;
    if (iVar4 == 2) {
      if (local_2c != 0) {
        iVar1 = FUN_00099310(param_1,DAT_000e3198,local_2c,local_c,param_3);
        goto joined_r0x00092074;
      }
    }
    else if (iVar4 == 4) {
      if (local_2c != 0) {
        iVar1 = FUN_00099310(param_1,DAT_000e319c,local_2c,local_c,param_3);
joined_r0x00092074:
        if (iVar1 == 0) goto LAB_00092142;
      }
    }
    else if (local_2c != 0) {
      iVar1 = FUN_00099310(param_1,DAT_000e31a0,local_2c,local_c,param_3);
      goto joined_r0x00092074;
    }
    if (((local_30 != 0) &&
        (iVar1 = FUN_00099310(param_1,"Order: ",local_30,local_c,param_3), iVar1 == 0)) ||
       (((local_34 != 0 &&
         (iVar1 = FUN_00099310(param_1,"Cofactor: ",local_34,local_c,param_3), iVar1 == 0)) ||
        ((iVar3 != 0 && (iVar1 = FUN_000921ca(param_1,"Seed:",iVar3,local_38,param_3), iVar1 == 0)))
        ))) goto LAB_00092142;
  }
  else {
    iVar1 = FUN_0003de5c(param_1,param_3,0x80);
    if ((iVar1 == 0) || (iVar1 = FUN_0008e116(param_2), iVar1 == 0)) goto LAB_00092142;
    uVar2 = FUN_0002c056(iVar1);
    iVar1 = FUN_0003fa24(param_1,"ASN1 OID: %s",uVar2);
    if ((iVar1 < 1) || (iVar1 = FUN_0003fa24(param_1,&DAT_000cb4d4), iVar1 < 1)) goto LAB_00092142;
  }
  local_14 = 1;
LAB_00092142:
  if (local_14 == 0) {
    FUN_00020326(0x10,0x95,local_18,"eck_prn.c",0x14f);
  }
  if (local_20 != 0) {
    FUN_0002ddd4(local_20);
  }
  if (local_24 != 0) {
    FUN_0002ddd4(local_24);
  }
  if (local_28 != 0) {
    FUN_0002ddd4(local_28);
  }
  if (local_2c != 0) {
    FUN_0002ddd4(local_2c);
  }
  if (local_30 != 0) {
    FUN_0002ddd4(local_30);
  }
  if (local_34 != 0) {
    FUN_0002ddd4(local_34);
  }
  if (local_1c != 0) {
    FUN_0005f798(local_1c);
  }
  if (local_c != 0) {
    FUN_0002a054(local_c);
  }
  return local_14;
}
