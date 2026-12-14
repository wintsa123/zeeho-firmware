// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strequal、strchr、FUN_0004bca8、strlen，操作全局量 DAT_0005dfdc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000404d4
// 地址：0x404d4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000404d4(char *param_1,uint *param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  uint uVar4;

  if (param_1 == (char *)0x0) {
    return 0x2b;
  }
  iVar1 = curl_strequal(param_1,&DAT_0005dfdc);
  if (iVar1 != 0) {
    *param_2 = 0xffffffff;
    return 0;
  }
  *param_2 = 0;
  while (pcVar2 = strchr(param_1,0x2c), pcVar2 != (char *)0x0) {
    if (pcVar2 != param_1) {
      iVar1 = FUN_0004bca8(param_1);
      if (iVar1 == 0) {
        return 1;
      }
      *param_2 = *param_2 | *(uint *)(iVar1 + 0x44);
    }
    param_1 = pcVar2 + 1;
  }
  sVar3 = strlen(param_1);
  if (sVar3 == 0) {
    uVar4 = *param_2;
  }
  else {
    iVar1 = FUN_0004bca8(param_1,sVar3);
    if (iVar1 == 0) {
      return 1;
    }
    uVar4 = *param_2 | *(uint *)(iVar1 + 0x44);
    *param_2 = uVar4;
  }
  if (uVar4 == 0) {
    return 0x2b;
  }
  return 0;
}
