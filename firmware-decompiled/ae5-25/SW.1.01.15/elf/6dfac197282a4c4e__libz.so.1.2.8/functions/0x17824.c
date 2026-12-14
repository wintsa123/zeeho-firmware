// 功能：内部函数：作为内部辅助例程执行数据处理；调用 read、__errno_location、strerror、FUN_0001736c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00017824
// 地址：0x17824
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00017824(int param_1,int param_2,uint param_3,uint *param_4)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;

  *param_4 = 0;
  do {
    sVar1 = read(*(int *)(param_1 + 0x14),(void *)(*param_4 + param_2),param_3 - *param_4);
    if (sVar1 < 1) {
      if (sVar1 == 0) {
        *(undefined4 *)(param_1 + 0x40) = 1;
        return 0;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_0001736c(param_1,0xffffffff,pcVar3);
      return 0xffffffff;
    }
    uVar4 = *param_4;
    *param_4 = uVar4 + sVar1;
  } while (uVar4 + sVar1 < param_3);
  return 0;
}
