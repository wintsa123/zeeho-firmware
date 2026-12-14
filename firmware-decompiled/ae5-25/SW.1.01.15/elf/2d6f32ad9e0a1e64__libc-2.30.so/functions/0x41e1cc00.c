// 功能：内部函数：作为内部辅助例程执行数据处理；调用 bcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e1cc00
// 地址：0x41e1cc00
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41e1cc00(short *param_1,short *param_2)

{
  short sVar1;
  int iVar2;

  sVar1 = *param_2;
  if (sVar1 == *param_1) {
    if (sVar1 == 2) {
      return param_1[1] == param_2[1] && *(int *)(param_1 + 2) == *(int *)(param_2 + 2);
    }
    if ((sVar1 == 10) && (iVar2 = bcmp(param_1 + 4,param_2 + 4,0x10), iVar2 == 0)) {
      if (param_1[1] == param_2[1]) {
        return *(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc);
      }
      return false;
    }
  }
  return false;
}
