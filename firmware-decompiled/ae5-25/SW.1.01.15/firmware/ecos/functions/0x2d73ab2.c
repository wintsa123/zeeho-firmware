// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1acd0，使用字符串 "SafeMalloc Semaphor"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d73ab2
// 地址：0x2d73ab2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d73ab2(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2544) == 0) {
    iVar1 = FUN_ram_02d1acd0("SafeMalloc Semaphor",1,1,unaff_gp + -0x2544);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}
