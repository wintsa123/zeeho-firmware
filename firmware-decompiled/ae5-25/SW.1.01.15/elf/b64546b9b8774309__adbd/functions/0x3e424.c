// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fopen64、__errno_location、FUN_00020326、FUN_00020d7e、fopen，使用字符串 "bss_file.c"，并访问全局量 DAT_000c05d4，根据条件分支处理。
// 名称：FUN_0003e424
// 地址：0x3e424
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003e424(char *param_1,char *param_2)

{
  FILE *__stream;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  __stream = fopen64(param_1,param_2);
  if (__stream == (FILE *)0x0) {
    piVar1 = __errno_location();
    FUN_00020326(2,1,*piVar1,"bss_file.c",0xa9);
    FUN_00020d7e(5,"fopen(\'",param_1,&DAT_000c05d4,param_2,&DAT_000c05e0);
    piVar1 = __errno_location();
    if (*piVar1 == 2) {
      FUN_00020326(0x20,0x6d,0x80,"bss_file.c",0xac);
    }
    else {
      FUN_00020326(0x20,0x6d,2,"bss_file.c",0xae);
    }
    iVar3 = 0;
  }
  else {
    uVar2 = FUN_0003e53e();
    iVar3 = FUN_0003d850(uVar2);
    if (iVar3 == 0) {
      fclose(__stream);
      iVar3 = 0;
    }
    else {
      FUN_0003da06(iVar3,0);
      FUN_0003df08(iVar3,0x6a,1,__stream);
    }
  }
  return iVar3;
}
