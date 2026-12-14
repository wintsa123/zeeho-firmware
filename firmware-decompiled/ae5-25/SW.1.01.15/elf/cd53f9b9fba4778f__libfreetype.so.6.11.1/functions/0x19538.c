// 功能：实现 FT_Get_CMap_Language_ID：查询、读取或获取所需数据；使用字符串 "tt-cmaps"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Get_CMap_Language_ID
// 地址：0x19538
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_CMap_Language_ID(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  undefined4 local_10 [2];

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_1 != 0) {
    piVar1 = *(int **)(*param_1 + 0x60);
    pcVar4 = *(code **)(*piVar1 + 0x20);
    if (((pcVar4 != (code *)0x0) &&
        (puVar2 = (undefined4 *)(*pcVar4)(piVar1,"tt-cmaps"), puVar2 != (undefined4 *)0x0)) &&
       (iVar3 = (*(code *)*puVar2)(param_1,local_10), iVar3 == 0)) {
      return local_10[0];
    }
  }
  return 0;
}
