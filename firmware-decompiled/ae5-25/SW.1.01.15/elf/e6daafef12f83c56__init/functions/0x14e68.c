// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 open64、FUN_00018a60、FUN_00017cdc、lseek64、malloc，使用字符串 "<3>init: fstat failed for \'%s\' "，并访问全局量 LAB_00014e90，根据条件分支处理。
// 名称：FUN_00014e68
// 地址：0x14e68
// 组件：init
// 反编译器：Ghidra 12.2

void * FUN_00014e68(char *param_1,size_t *param_2)

{
  int __fd;
  int iVar1;
  size_t __nbytes;
  size_t sVar2;
  char *pcVar3;
  void *__buf;
  __off64_t _Var4;
  undefined1 auStack_88 [16];
  uint local_78;

  __fd = open64(param_1,0);
  if (__fd < 0) {
    return (void *)0x0;
  }
  iVar1 = FUN_00018a60(__fd,auStack_88);
  if (iVar1 < 0) {
    pcVar3 = "<3>init: fstat failed for \'%s\'\n";
LAB_00014e90:
    FUN_00017cdc(3,pcVar3,param_1);
  }
  else {
    if ((local_78 & 0x12) != 0) {
      pcVar3 = "<3>init: skipping insecure file \'%s\'\n";
      goto LAB_00014e90;
    }
    _Var4 = lseek64(__fd,0,2);
    __nbytes = (size_t)_Var4;
    if (((-1 < (int)__nbytes) && (_Var4 = lseek64(__fd,0,0), _Var4 == 0)) &&
       (__buf = malloc(__nbytes + 2), __buf != (void *)0x0)) {
      sVar2 = read(__fd,__buf,__nbytes);
      if (sVar2 == __nbytes) {
        close(__fd);
        *(undefined1 *)((int)__buf + sVar2) = 10;
        *(undefined1 *)((int)__buf + sVar2 + 1) = 0;
        if (param_2 == (size_t *)0x0) {
          return __buf;
        }
        *param_2 = sVar2;
        return __buf;
      }
      goto LAB_00014e98;
    }
  }
  __buf = (void *)0x0;
LAB_00014e98:
  close(__fd);
  if (__buf != (void *)0x0) {
    free(__buf);
  }
  return (void *)0x0;
}
