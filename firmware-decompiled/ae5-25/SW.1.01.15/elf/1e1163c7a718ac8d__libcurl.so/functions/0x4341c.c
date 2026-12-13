// 功能：功能未能确认；可见计算字符串长度、复制字符串的操作。
// 名称：FUN_0004341c
// 地址：0x4341c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004341c(int param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  char *__s;
  undefined2 local_44c [3];
  short local_446;
  undefined4 local_43c;
  undefined4 local_42c;
  undefined4 local_428;
  short local_41b;
  char acStack_419 [1029];

  iVar3 = *(int *)(param_1 + 0x10c);
  sVar1 = strlen(*(char **)(iVar3 + 4));
  if (sVar1 + 1 < 0x401) {
    memset(local_44c,0,0x433);
    __s = *(char **)(iVar3 + 4);
    local_44c[0] = 0xff18;
    sVar1 = strlen(__s);
    local_42c = 7;
    local_446 = (short)sVar1;
    if ((int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1b) < 0) {
      local_43c = 0xc0000000;
      local_428 = 5;
    }
    else {
      local_43c = 0x80000000;
      local_428 = 1;
    }
    local_41b = local_446 + 1;
    strcpy(acStack_419,__s);
    uVar2 = FUN_000432b0(param_1,0xa2,local_44c,sVar1 + 0x34);
  }
  else {
    uVar2 = 0x3f;
  }
  return uVar2;
}
