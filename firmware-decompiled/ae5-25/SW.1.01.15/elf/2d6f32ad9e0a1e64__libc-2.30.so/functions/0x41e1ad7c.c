// 功能：实现 herror：处理相关业务逻辑；调用 strlen、coprocessor_movefromRt、hstrerror、FUN_41d88d10，使用字符串 " "，并访问全局量 DAT_41e476f8，根据条件分支处理。
// 名称：herror
// 地址：0x41e1ad7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void herror(char *__str)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  char **ppcVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_30;
  size_t local_2c;
  undefined *local_28;
  undefined4 uStack_24;
  undefined4 auStack_20 [5];

  ppcVar3 = &local_30;
  if ((__str != (char *)0x0) && (*__str != '\0')) {
    local_30 = __str;
    local_2c = strlen(__str);
    ppcVar3 = (char **)auStack_20;
    local_28 = &DAT_41e476f8;
    uStack_24 = 2;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __s = hstrerror(*(int *)((undefined *)0x44 + iVar2));
  *ppcVar3 = __s;
  sVar1 = strlen(__s);
  ppcVar3[1] = (char *)sVar1;
  ppcVar3[2] = "\n";
  ppcVar3[3] = (char *)0x1;
  FUN_41d88d10(2,&local_30,((int)ppcVar3 + (8 - (int)&local_30) >> 3) + 1);
  return;
}
