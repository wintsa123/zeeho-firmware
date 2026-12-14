// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strnlen、FUN_000a6064，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a62cc
// 地址：0xa62cc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_000a62cc(int param_1)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  char *__string;
  uint __maxlen;

  __string = *(char **)(param_1 + 8);
  __maxlen = *(uint *)(param_1 + 0xc);
  sVar1 = strnlen(__string,__maxlen);
  uVar2 = sVar1 + 1;
  if (uVar2 <= __maxlen) {
    *(char **)(param_1 + 8) = __string + uVar2;
    *(uint *)(param_1 + 0xc) = __maxlen - uVar2;
    return __string;
  }
  iVar3 = FUN_000a6064(param_1);
  if (iVar3 == 0) {
    __string = (char *)0x0;
  }
  return __string;
}
