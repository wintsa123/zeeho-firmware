// 功能：实现 xmlSchemaValueGetAsString：查询、读取或获取所需数据；按多分支选择处理路径，返回处理结果。
// 名称：xmlSchemaValueGetAsString
// 地址：0xa2c6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaValueGetAsString(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    switch(*param_1) {
    case 1:
    case 2:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x1a:
    case 0x1d:
    case 0x2e:
      return param_1[2];
    default:
    }
  }
  return 0;
}
