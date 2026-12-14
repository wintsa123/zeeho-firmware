// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp，使用字符串 "Ascender"，并访问全局量 PTR_s_Ascender_000759c0，根据条件分支处理。
// 名称：FUN_0004e518
// 地址：0x4e518
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004e518(char *param_1,size_t param_2)

{
  char cVar1;
  char *__s1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined **ppuVar5;

  cVar1 = *param_1;
  __s1 = "Ascender";
  iVar4 = 0;
  cVar3 = 'A';
  while (cVar1 != cVar3) {
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x4a) {
      return 0x4b;
    }
    __s1 = (&PTR_s_Ascender_000759c0)[iVar4];
    cVar3 = *__s1;
  }
  ppuVar5 = &PTR_s_Ascender_000759c0 + iVar4;
  while( true ) {
    iVar2 = strncmp(__s1,param_1,param_2);
    if (iVar2 == 0) {
      return iVar4;
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x4a) break;
    ppuVar5 = ppuVar5 + 1;
    __s1 = *ppuVar5;
    if (*__s1 != cVar1) {
      return 0x4b;
    }
  }
  return 0x4b;
}
