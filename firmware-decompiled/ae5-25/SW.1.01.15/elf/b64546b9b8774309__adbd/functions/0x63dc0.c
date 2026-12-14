// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00062ac8、FUN_00020326、FUN_00062a7c、FUN_00062ade、FUN_000645ec，使用字符串 "ec_asn1.c"，并访问全局量 LAB_00063fdc，根据条件分支处理。
// 名称：FUN_00063dc0
// 地址：0x63dc0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_00063dc0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_1c;
  undefined4 local_18;
  byte *local_14;
  undefined4 *local_10;
  int local_c;

  local_c = 0;
  local_10 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  local_1c = (undefined4 *)FUN_00062ac8();
  if (local_1c == (undefined4 *)0x0) {
    FUN_00020326(0x10,0x92,0x41,"ec_asn1.c",0x456);
    return (undefined4 *)0x0;
  }
  local_1c = (undefined4 *)FUN_00062a7c(&local_1c,param_2,param_3);
  if (local_1c == (undefined4 *)0x0) {
    FUN_00020326(0x10,0x92,0x10,"ec_asn1.c",0x45c);
    FUN_00062ade(local_1c);
    return (undefined4 *)0x0;
  }
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    local_10 = (undefined4 *)FUN_000645ec();
    if (local_10 == (undefined4 *)0x0) {
      FUN_00020326(0x10,0x92,0x41,"ec_asn1.c",0x465);
      goto LAB_00063fdc;
    }
    if (param_1 != (int *)0x0) {
      *param_1 = (int)local_10;
    }
  }
  else {
    local_10 = (undefined4 *)*param_1;
  }
  if (local_1c[2] != 0) {
    if (local_10[1] != 0) {
      FUN_0008dc7a(local_10[1]);
    }
    uVar1 = FUN_00063bb2(local_1c[2]);
    local_10[1] = uVar1;
  }
  if (local_10[1] == 0) {
    FUN_00020326(0x10,0x92,0x10,"ec_asn1.c",0x478);
  }
  else {
    *local_10 = *local_1c;
    if (local_1c[1] == 0) {
      FUN_00020326(0x10,0x92,0x7d,"ec_asn1.c",0x48d);
    }
    else {
      uVar1 = FUN_0002e358(*(undefined4 *)(local_1c[1] + 8),*(undefined4 *)local_1c[1],local_10[3]);
      local_10[3] = uVar1;
      if (local_10[3] == 0) {
        FUN_00020326(0x10,0x92,3,"ec_asn1.c",0x486);
      }
      else {
        if (local_1c[3] != 0) {
          if (local_10[2] != 0) {
            FUN_0008e9a4(local_10[2]);
          }
          uVar1 = FUN_0008e8c0(local_10[1]);
          local_10[2] = uVar1;
          if (local_10[2] == 0) {
            FUN_00020326(0x10,0x92,0x10,"ec_asn1.c",0x49c);
            goto LAB_00063fdc;
          }
          local_14 = *(byte **)(local_1c[3] + 8);
          local_18 = *(undefined4 *)local_1c[3];
          local_10[5] = *local_14 & 0xfffffffe;
          iVar2 = FUN_0008ef94(local_10[1],local_10[2],local_14,local_18,0);
          if (iVar2 == 0) {
            FUN_00020326(0x10,0x92,0x10,"ec_asn1.c",0x4a6);
            goto LAB_00063fdc;
          }
        }
        local_c = 1;
      }
    }
  }
LAB_00063fdc:
  if (local_c == 0) {
    if (local_10 != (undefined4 *)0x0) {
      FUN_0006469e(local_10);
    }
    local_10 = (undefined4 *)0x0;
  }
  if (local_1c != (undefined4 *)0x0) {
    FUN_00062ade(local_1c);
  }
  return local_10;
}
