// 功能：实现 xmlGetPredefinedEntity：查询、读取或获取所需数据；调用 xmlStrEqual，使用字符串 "lt"，并访问全局量 DAT_000c3f6c，按多分支选择处理路径。
// 名称：xmlGetPredefinedEntity
// 地址：0x30098
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined * xmlGetPredefinedEntity(undefined1 *param_1)

{
  int iVar1;

  if (param_1 == (undefined1 *)0x0) {
    return (undefined *)0x0;
  }
  switch(*param_1) {
  case 0x61:
    iVar1 = xmlStrEqual(param_1,&DAT_000c3f6c);
    if (iVar1 != 0) {
      return &DAT_000f6414;
    }
    iVar1 = xmlStrEqual(param_1,&DAT_000c3f70);
    if (iVar1 != 0) {
      return &DAT_000f64f8;
    }
    break;
  case 0x67:
    iVar1 = xmlStrEqual(param_1,&DAT_000c3f68);
    if (iVar1 != 0) {
      return &DAT_000f64ac;
    }
    break;
  case 0x6c:
    iVar1 = xmlStrEqual(param_1,"lt");
    if (iVar1 != 0) {
      return &DAT_000f6460;
    }
    break;
  case 0x71:
    iVar1 = xmlStrEqual(param_1,&DAT_000c3f78);
    if (iVar1 != 0) {
      return &DAT_000f6544;
    }
  }
  return (undefined *)0x0;
}
