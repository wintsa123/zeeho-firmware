// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xc000、0x8000，返回处理结果。
// 名称：FUN_000993f0
// 地址：0x993f0
// 组件：busybox
// 反编译器：Ghidra 12.2

byte FUN_000993f0(int *param_1)

{
  char cVar1;
  byte bVar2;

  cVar1 = (char)*param_1;
  if (cVar1 == -1) {
    return *(byte *)((int)param_1 + 1) & 0xf;
  }
  if (((cVar1 == -2) && ((*param_1 & 0xc000) == 0x8000)) ||
     (((*param_1 == 0 && (((param_1[1] == 0 && (param_1[2] == 0)) && ((char)param_1[3] == '\0'))))
      && (((*(char *)((int)param_1 + 0xd) == '\0' && (*(char *)((int)param_1 + 0xe) == '\0')) &&
          (*(char *)((int)param_1 + 0xf) == '\x01')))))) {
    return 2;
  }
  if (cVar1 != -2) {
    return 0xe;
  }
  if ((*param_1 & 0xc000) == 0xc000) {
    bVar2 = 5;
  }
  else {
    bVar2 = 0xe;
  }
  return bVar2;
}
