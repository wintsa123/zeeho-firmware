// 功能：内部函数：作为内部辅助例程执行数据处理；调用 read、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013a4c
// 地址：0x13a4c
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00013a4c(int *param_1)

{
  ssize_t sVar1;
  int *piVar2;
  int *__buf;

  if (param_1 != (int *)0x0) {
    __buf = param_1 + 3;
    do {
      sVar1 = read(*param_1,__buf,0x2000);
      if (-1 < sVar1) {
        if (sVar1 == 0) {
          return 0xffffffff;
        }
        param_1[1] = (int)__buf;
        param_1[2] = (int)__buf + sVar1;
        return 0;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) || (*piVar2 == 4));
  }
  return 0xffffffff;
}
