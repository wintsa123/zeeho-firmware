// 功能：内部函数：作为内部辅助例程执行数据处理；调用 confstr、FUN_000e2b84、FUN_000e2e14，使用字符串 "glibc"，并访问全局量 DAT_00189abc，根据条件分支处理。
// 名称：FUN_000e48d4
// 地址：0xe48d4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e48d4(void)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  char *local_54;
  char acStack_50 [6];
  char local_4a [58];

  sVar1 = confstr(2,acStack_50,0x40);
  if (sVar1 < 0x40) {
    acStack_50[sVar1] = '\0';
    iVar2 = FUN_000e2b84(acStack_50,"glibc ",6);
    if (iVar2 == 0) {
      local_54 = local_4a;
      iVar2 = FUN_000e2e14(local_54,&local_54,10);
      if (*local_54 == '.') {
        iVar3 = FUN_000e2e14(local_54 + 1,&local_54,10);
        if (*local_54 == '.') {
          FUN_000e2e14(local_54 + 1,&local_54,10);
        }
        if (iVar2 == 2) {
          if (iVar3 < 0x17) {
            DAT_00189abc = 0x460;
            return 0x460;
          }
          DAT_00189abc = 0x4c0;
          return 0x4c0;
        }
      }
      else if (iVar2 == 2) {
        DAT_00189abc = 0x460;
        return 0x460;
      }
    }
  }
  return 0;
}
