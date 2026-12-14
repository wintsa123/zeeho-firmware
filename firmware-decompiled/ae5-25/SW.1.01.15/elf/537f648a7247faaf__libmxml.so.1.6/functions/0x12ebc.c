// 功能：内部函数：作为内部辅助例程执行数据处理；调用 write，操作全局量 LAB_00012ec2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012ebc
// 地址：0x12ebc
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00012ebc(int *param_1)

{
  undefined4 uVar1;
  ssize_t sVar2;
  int *__buf;
  int *piVar3;

  if (param_1 == (int *)0x0) {
LAB_00012ec2:
    uVar1 = 0xffffffff;
  }
  else {
    piVar3 = param_1 + 3;
    if ((int *)param_1[1] != piVar3) {
      for (__buf = piVar3; __buf < (int *)param_1[1]; __buf = (int *)((int)__buf + sVar2)) {
        sVar2 = write(*param_1,__buf,param_1[1] - (int)__buf);
        if (sVar2 < 0) goto LAB_00012ec2;
      }
      param_1[1] = (int)piVar3;
    }
    uVar1 = 0;
  }
  return uVar1;
}
