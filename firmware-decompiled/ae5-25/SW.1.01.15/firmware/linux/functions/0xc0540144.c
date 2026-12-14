// 功能：查询通用分配池管理的总字节数：持锁读取 size 字段并解锁返回。
// 名称：gen_pool_size
// 地址：0xc0540144
// 组件：Linux
// 反编译器：Ghidra 12.2

int gen_pool_size(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)*param_1;
  if (param_1 == piVar4) {
    return 0;
  }
  iVar3 = 0;
  do {
    piVar1 = piVar4 + 4;
    piVar2 = piVar4 + 5;
    piVar4 = (int *)*piVar4;
    iVar3 = iVar3 + ((*piVar2 + 1) - *piVar1);
  } while (param_1 != piVar4);
  return iVar3;
}
