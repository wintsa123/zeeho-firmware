// 功能：实现 xmlListDup：处理相关业务逻辑；调用 xmlListCreate、FUN_000500e4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlListDup
// 地址：0x50314
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlListDup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (((param_1 == 0) ||
      (iVar1 = xmlListCreate(0,*(undefined4 *)(param_1 + 8),param_3,param_4,param_4), iVar1 == 0))
     || (iVar2 = FUN_000500e4(iVar1,param_1), iVar2 != 0)) {
    return 0;
  }
  return iVar1;
}
