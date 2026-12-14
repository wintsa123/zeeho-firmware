// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000959c0、FUN_00029df8、FUN_0003de5c、FUN_0002dd30、FUN_0003fa24，使用字符串 "PKCS#3 DH Private-Key"，并访问全局量 LAB_00095c3a，根据条件分支处理。
// 名称：FUN_00095a70
// 地址：0x95a70
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00095a70(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char *local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  local_c = 0;
  local_10 = 7;
  local_14 = 0;
  local_24 = 0;
  local_18 = (char *)0x0;
  if (param_5 == 2) {
    local_1c = *(undefined4 *)(param_2 + 0x18);
  }
  else {
    local_1c = 0;
  }
  if (param_5 < 1) {
    local_20 = 0;
  }
  else {
    local_20 = *(undefined4 *)(param_2 + 0x14);
  }
  FUN_000959c0(*(undefined4 *)(param_2 + 8),&local_24);
  if (local_24 == 0) {
    local_10 = 0x43;
  }
  else {
    FUN_000959c0(*(undefined4 *)(param_2 + 0xc),&local_24);
    FUN_000959c0(local_20,&local_24);
    FUN_000959c0(local_1c,&local_24);
    if (param_5 == 2) {
      local_18 = "PKCS#3 DH Private-Key";
    }
    else if (param_5 == 1) {
      local_18 = "PKCS#3 DH Public-Key";
    }
    else {
      local_18 = "PKCS#3 DH Parameters";
    }
    local_c = FUN_00029df8(local_24 + 10,"dh_ameth.c",0x164);
    if (local_c == 0) {
      local_10 = 0x41;
    }
    else {
      FUN_0003de5c(param_1,param_3,0x80);
      uVar1 = FUN_0002dd30(*(undefined4 *)(param_2 + 8));
      iVar2 = FUN_0003fa24(param_1,"%s: (%d bit)\n",local_18,uVar1);
      if (0 < iVar2) {
        param_3 = param_3 + 4;
        iVar2 = FUN_00099310(param_1,"private-key:",local_1c,local_c,param_3);
        if ((((iVar2 != 0) &&
             (iVar2 = FUN_00099310(param_1,"public-key:",local_20,local_c,param_3), iVar2 != 0)) &&
            (iVar2 = FUN_00099310(param_1,"prime:",*(undefined4 *)(param_2 + 8),local_c,param_3),
            iVar2 != 0)) &&
           (iVar2 = FUN_00099310(param_1,"generator:",*(undefined4 *)(param_2 + 0xc),local_c,param_3
                                ), iVar2 != 0)) {
          if (*(int *)(param_2 + 0x10) != 0) {
            FUN_0003de5c(param_1,param_3,0x80);
            iVar2 = FUN_0003fa24(param_1,"recommended-private-length: %d bits\n",
                                 *(undefined4 *)(param_2 + 0x10));
            if (iVar2 < 1) goto LAB_00095c3a;
          }
          local_14 = 1;
          goto LAB_00095c52;
        }
      }
    }
  }
LAB_00095c3a:
  FUN_00020326(5,100,local_10,"dh_ameth.c",0x181);
LAB_00095c52:
  if (local_c != 0) {
    FUN_0002a054(local_c);
  }
  return local_14;
}
