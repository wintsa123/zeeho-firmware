// 功能：实现 xmlSchemaIsBuiltInTypeFacet：检查条件或比较数据并返回判断结果；按多分支选择处理路径，使用常量 0xffffffff、0xfffffffd，返回处理结果。
// 名称：xmlSchemaIsBuiltInTypeFacet
// 地址：0xa28ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlSchemaIsBuiltInTypeFacet(int *param_1,int param_2)

{
  if ((param_1 == (int *)0x0) || (*param_1 != 1)) {
    return 0xffffffff;
  }
  switch(param_1[0x16]) {
  case 1:
  case 0x15:
  case 0x1c:
  case 0x1d:
  case 0x2b:
  case 0x2c:
    return (uint)(param_2 - 0x3eeU < 6);
  default:
    return 0;
  case 3:
    return (uint)(param_2 - 1000U < 9);
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    break;
  case 0xf:
    return (uint)((param_2 - 0x3eeU & 0xfffffffd) == 0);
  }
  if (param_2 - 0x3eeU < 3) {
    return 1;
  }
  return (uint)(param_2 - 1000U < 4);
}
