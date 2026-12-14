// 功能：实现 phydm_find_intrvl：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。
// 名称：phydm_find_intrvl
// 地址：0xe84e6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_find_intrvl(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  ushort uVar1;
  ushort *puVar2;

  if (param_4 != 0) {
    puVar2 = (ushort *)(param_3 + -2);
    uVar1 = 0;
    do {
      puVar2 = puVar2 + 1;
      if (param_2 < *puVar2) {
        return (uint)uVar1;
      }
      if (*(ushort *)(param_3 + (param_4 + 0x7fffffff) * 2) <= param_2) {
        return param_4;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_4);
  }
  return 0;
}
