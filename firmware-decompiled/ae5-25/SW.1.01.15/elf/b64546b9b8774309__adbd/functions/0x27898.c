// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_00029df8、FUN_00029ee4、FUN_00020326、memcpy，使用字符串 "asn1_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027898
// 地址：0x27898
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00027898(size_t *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  size_t sVar2;
  size_t local_1c;

  local_1c = param_3;
  if ((int)param_3 < 0) {
    if (param_2 == (char *)0x0) {
      return 0;
    }
    local_1c = strlen(param_2);
  }
  if (((int)*param_1 < (int)local_1c) || (param_1[2] == 0)) {
    sVar2 = param_1[2];
    if (sVar2 == 0) {
      sVar1 = FUN_00029df8(local_1c + 1,"asn1_lib.c",0x182);
      param_1[2] = sVar1;
    }
    else {
      sVar1 = FUN_00029ee4(sVar2,local_1c + 1,"asn1_lib.c",0x184);
      param_1[2] = sVar1;
    }
    if (param_1[2] == 0) {
      FUN_00020326(0xd,0xba,0x41,"asn1_lib.c",0x188);
      param_1[2] = sVar2;
      return 0;
    }
  }
  *param_1 = local_1c;
  if (param_2 != (char *)0x0) {
    memcpy((void *)param_1[2],param_2,local_1c);
    *(undefined1 *)(local_1c + param_1[2]) = 0;
  }
  return 1;
}
