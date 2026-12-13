// 功能：功能未能确认；可见复制指定字节数的内存的操作。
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
