// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memcpy、FUN_00020326，使用字符串 "evp_asn1.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027ba6
// 地址：0x27ba6
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_00027ba6(int *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  size_t local_c;

  if ((*param_1 == 4) && (param_1[1] != 0)) {
    sVar1 = *(size_t *)param_1[1];
    if ((int)sVar1 < (int)param_3) {
      local_c = sVar1;
    }
    else {
      local_c = param_3;
    }
    memcpy(param_2,*(void **)(param_1[1] + 8),local_c);
  }
  else {
    FUN_00020326(0xd,0x87,0x6d,"evp_asn1.c",0x53);
    sVar1 = 0xffffffff;
  }
  return sVar1;
}
