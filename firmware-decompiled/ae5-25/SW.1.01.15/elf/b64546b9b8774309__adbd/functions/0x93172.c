// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00093130、FUN_00029df8、FUN_00020326、FUN_0002dd30、FUN_0003de5c，使用字符串 "rsa_ameth.c"，并访问全局量 LAB_000933f2，根据条件分支处理。
// 名称：FUN_00093172
// 地址：0x93172
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00093172(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  char *local_10;
  char *local_c;

  local_1c = 0;
  local_14 = 0;
  local_18 = 0;
  local_20 = 0;
  FUN_00093130(*(undefined4 *)(param_2 + 0x10),&local_20);
  FUN_00093130(*(undefined4 *)(param_2 + 0x14),&local_20);
  if (param_4 != 0) {
    FUN_00093130(*(undefined4 *)(param_2 + 0x18),&local_20);
    FUN_00093130(*(undefined4 *)(param_2 + 0x1c),&local_20);
    FUN_00093130(*(undefined4 *)(param_2 + 0x20),&local_20);
    FUN_00093130(*(undefined4 *)(param_2 + 0x24),&local_20);
    FUN_00093130(*(undefined4 *)(param_2 + 0x28),&local_20);
    FUN_00093130(*(undefined4 *)(param_2 + 0x2c),&local_20);
  }
  local_1c = FUN_00029df8(local_20 + 10,"rsa_ameth.c",0xcc);
  if (local_1c == 0) {
    FUN_00020326(4,0x92,0x41,"rsa_ameth.c",0xcf);
  }
  else {
    if (*(int *)(param_2 + 0x10) != 0) {
      local_18 = FUN_0002dd30(*(undefined4 *)(param_2 + 0x10));
    }
    iVar1 = FUN_0003de5c(param_1,param_3,0x80);
    if (iVar1 != 0) {
      if ((param_4 == 0) || (*(int *)(param_2 + 0x18) == 0)) {
        iVar1 = FUN_0003fa24(param_1,"Public-Key: (%d bit)\n",local_18);
        if (iVar1 < 1) goto LAB_000933f2;
        local_c = "Modulus:";
        local_10 = "Exponent:";
      }
      else {
        iVar1 = FUN_0003fa24(param_1,"Private-Key: (%d bit)\n",local_18);
        if (iVar1 < 1) goto LAB_000933f2;
        local_c = "modulus:";
        local_10 = "publicExponent:";
      }
      iVar1 = FUN_00099310(param_1,local_c,*(undefined4 *)(param_2 + 0x10),local_1c,param_3);
      if (((iVar1 != 0) &&
          (iVar1 = FUN_00099310(param_1,local_10,*(undefined4 *)(param_2 + 0x14),local_1c,param_3),
          iVar1 != 0)) &&
         ((param_4 == 0 ||
          ((((iVar1 = FUN_00099310(param_1,"privateExponent:",*(undefined4 *)(param_2 + 0x18),
                                   local_1c,param_3), iVar1 != 0 &&
             (iVar1 = FUN_00099310(param_1,"prime1:",*(undefined4 *)(param_2 + 0x1c),local_1c,
                                   param_3), iVar1 != 0)) &&
            (iVar1 = FUN_00099310(param_1,"prime2:",*(undefined4 *)(param_2 + 0x20),local_1c,param_3
                                 ), iVar1 != 0)) &&
           (((iVar1 = FUN_00099310(param_1,"exponent1:",*(undefined4 *)(param_2 + 0x24),local_1c,
                                   param_3), iVar1 != 0 &&
             (iVar1 = FUN_00099310(param_1,"exponent2:",*(undefined4 *)(param_2 + 0x28),local_1c,
                                   param_3), iVar1 != 0)) &&
            (iVar1 = FUN_00099310(param_1,"coefficient:",*(undefined4 *)(param_2 + 0x2c),local_1c,
                                  param_3), iVar1 != 0)))))))) {
        local_14 = 1;
      }
    }
  }
LAB_000933f2:
  if (local_1c != 0) {
    FUN_0002a054(local_1c);
  }
  return local_14;
}
