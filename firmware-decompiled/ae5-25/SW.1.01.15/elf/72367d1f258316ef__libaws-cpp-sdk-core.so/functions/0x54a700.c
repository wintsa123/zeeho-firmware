// 功能：向 profile 插入属性：新建属性对象并放入哈希表，失败时清理已建对象；入参 param_1、param_2、param_3，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054a700
// 地址：0x54a700
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0054a700(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = aws_profile_property_new(*param_1,param_2,param_3);
  if (iVar1 != 0) {
    iVar2 = aws_hash_table_put(param_1 + 2,*(undefined4 *)(iVar1 + 4),iVar1,0);
    if (iVar2 == 0) {
      return iVar1;
    }
    FUN_0054a148(iVar1);
  }
  return 0;
}
