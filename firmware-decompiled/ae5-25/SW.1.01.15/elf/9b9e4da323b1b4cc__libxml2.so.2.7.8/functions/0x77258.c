// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000771fc、xmlDictReference、xmlDictLookup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00077258
// 地址：0x77258
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00077258(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000771fc();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x50) = param_2;
    xmlDictReference(param_2);
    if (param_1 != 0) {
      uVar2 = xmlDictLookup(param_2,param_1,0xffffffff);
      *(undefined4 *)(iVar1 + 0x2c) = uVar2;
    }
  }
  return iVar1;
}
