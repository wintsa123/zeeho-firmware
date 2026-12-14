// 功能：实现 _FS_GetOneFromPool：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。
// 名称：_FS_GetOneFromPool
// 地址：0x27558
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* _FS_GetOneFromPool(int, unsigned int*) */

int _FS_GetOneFromPool(int param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;

  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
  iVar2 = 0;
  iVar3 = 0;
  iVar5 = 0x7fffffff;
  puVar4 = pFSdatastrut;
  while( true ) {
    if (*(int *)puVar4 == param_1) {
      if (param_2 == (uint *)0x0) {
        return iVar3;
      }
      *param_2 = 1;
      return iVar3;
    }
    if (*(int *)puVar4 < 0) break;
    piVar1 = (int *)((int)puVar4 + 0xc);
    puVar4 = (undefined1 *)((int)puVar4 + 0x1c);
    if (*piVar1 < iVar5) {
      iVar5 = *piVar1;
      iVar2 = iVar3;
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 8) {
      return iVar2;
    }
  }
  return iVar3;
}
