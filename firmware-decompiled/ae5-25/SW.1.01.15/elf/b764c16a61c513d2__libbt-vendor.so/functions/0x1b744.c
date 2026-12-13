// 功能：查找 connection_by_handle。
// 名称：find_connection_by_handle
// 地址：0x1b744
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int * find_connection_by_handle(int *param_1,ushort param_2)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;

  piVar1 = (int *)*param_1;
  if (param_1 != piVar1) {
    piVar2 = (int *)*piVar1;
    do {
      if (*(ushort *)(piVar1 + 2) == (param_2 & 0xeff)) {
        return piVar1;
      }
      bVar3 = param_1 != piVar2;
      piVar1 = piVar2;
      piVar2 = (int *)*piVar2;
    } while (bVar3);
  }
  return (int *)0x0;
}
