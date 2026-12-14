// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、ioctl、fprintf、strerror、d，使用字符串 "%s: error!: %s ioctl failed for erase region …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012c0c
// 地址：0x12c0c
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_00012c0c(int param_1,int param_2,int param_3)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *param5;

  if (param_2 < 0) {
    piVar3 = __errno_location();
    uVar2 = 0xffffffff;
    *piVar3 = 0x13;
  }
  else {
    *(int *)(param_3 + 0xc) = param_2;
    iVar1 = ioctl(param_1,0xc0104d08);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      fprintf(stderr,"%s: error!: %s ioctl failed for erase region %d\n","libmtd","MEMGETREGIONINFO"
              ,param_2);
      param0 = stderr;
      param5 = strerror(iVar1);
      fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
