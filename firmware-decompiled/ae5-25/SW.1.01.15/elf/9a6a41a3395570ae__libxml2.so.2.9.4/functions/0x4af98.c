// 功能：实现 xmlSearchNsByHref：查询、读取或获取所需数据；调用 FUN_00047698，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSearchNsByHref
// 地址：0x4af98
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSearchNsByHref(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0;
  }
  if (param_3 == 0 || *(int *)(param_2 + 4) == 0x12) {
    return 0;
  }
  uVar1 = FUN_00047698();
  return uVar1;
}
