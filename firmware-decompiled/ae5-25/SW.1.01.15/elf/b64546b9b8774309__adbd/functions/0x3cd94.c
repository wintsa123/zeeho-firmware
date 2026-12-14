// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_00020326、FUN_0003ccdc，使用字符串 "rsa_lib.c"，并访问全局量 LAB_0003cf0a，根据条件分支处理。
// 名称：FUN_0003cd94
// 地址：0x3cd94
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003cd94(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;

  local_18 = 0;
  if (param_2 == 0) {
    local_14 = FUN_0005f732();
    if (local_14 == 0) {
      return 0;
    }
  }
  else {
    local_14 = param_2;
  }
  FUN_0005f7c8(local_14);
  local_c = FUN_0005f884(local_14);
  if (local_c == 0) {
    FUN_00020326(4,0x88,0x41,"rsa_lib.c",0x185);
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
      local_c = FUN_0003ccdc(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                             *(undefined4 *)(param_1 + 0x20),local_14);
      if (local_c == 0) {
        FUN_00020326(4,0x88,0x8c,"rsa_lib.c",0x18e);
        goto LAB_0003cf0a;
      }
    }
    else {
      local_c = *(int *)(param_1 + 0x14);
    }
    iVar1 = FUN_00040bd4();
    if (((iVar1 == 0) && (*(int *)(param_1 + 0x18) != 0)) && (**(int **)(param_1 + 0x18) != 0)) {
      FUN_00040b2c(0,**(undefined4 **)(param_1 + 0x18),*(int *)(*(int *)(param_1 + 0x18) + 8) << 2);
    }
    if ((*(uint *)(param_1 + 0x3c) & 0x100) == 0) {
      local_10 = &local_2c;
      local_2c = **(undefined4 **)(param_1 + 0x10);
      local_28 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
      local_24 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 8);
      local_20 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc);
      local_1c = *(uint *)(*(int *)(param_1 + 0x10) + 0x10) & 0xfffffffe | local_1c & 1 | 6;
    }
    else {
      local_10 = *(undefined4 **)(param_1 + 0x10);
    }
    local_18 = FUN_00061c1c(0,local_c,local_10,local_14,
                            *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
                            *(undefined4 *)(param_1 + 0x40));
    if (local_18 == 0) {
      FUN_00020326(4,0x88,3,"rsa_lib.c",0x1aa);
    }
    else {
      uVar2 = FUN_00061bd0(local_18);
      FUN_00029488(uVar2);
    }
  }
LAB_0003cf0a:
  FUN_0005f82e(local_14);
  if (param_2 == 0) {
    FUN_0005f798(local_14);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0002ddd4(local_c);
  }
  return local_18;
}
