// 功能：实现 CacheGroupForName：处理相关业务逻辑；调用 SameDomainName，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CacheGroupForName
// 地址：0x15a56c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CacheGroupForName(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + param_2 * 4 + 0x15c);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if ((piVar2[1] == param_3) && (iVar1 = SameDomainName(piVar2[4],param_4), iVar1 != 0)) break;
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}
