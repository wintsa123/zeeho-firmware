// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_0001cac4
// 地址：0x1cac4
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_0001cac4(void)

{
  char *__s;
  size_t sVar1;

  __s = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c18b0,0x8000);
  sVar1 = strlen(__s);
  (*DAT_000d2aec)(&DAT_000417e0,__s,sVar1,0);
                    /* WARNING: Could not recover jumptable at 0x0001cb0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000d2aec)(&DAT_000417e0,"\n",1,0);
  return;
}
