// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlSchemaValidateLengthFacet
// 地址：0xa6dc8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlSchemaValidateLengthFacet
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_000a1e54(param_2,*(undefined4 *)(param_1 + 0x58),param_3,param_4,param_5,0);
  }
  return uVar1;
}
