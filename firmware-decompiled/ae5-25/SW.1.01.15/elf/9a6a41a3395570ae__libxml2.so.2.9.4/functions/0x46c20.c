// 功能：实现 xmlReadMemory：查询、读取或获取所需数据；调用 FUN_00037488、xmlCreateMemoryParserCtxt、FUN_000442a4，操作全局量 DAT_000f6ec8，根据条件分支处理。
// 名称：xmlReadMemory
// 地址：0x46c20
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlReadMemory(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;

  if (DAT_000f6ec8 == 0) {
    FUN_00037488();
  }
  iVar1 = xmlCreateMemoryParserCtxt(param_1,param_2);
  if (iVar1 == 0) {
    return;
  }
  FUN_000442a4(iVar1,param_3,param_4,param_5);
  return;
}
