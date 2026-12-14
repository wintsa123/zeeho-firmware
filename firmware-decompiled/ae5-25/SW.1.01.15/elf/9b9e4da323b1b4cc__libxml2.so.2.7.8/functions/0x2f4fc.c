// 功能：实现 xmlRegisterCharEncodingHandler：初始化、分配或创建对象并建立所需关联；调用 xmlInitCharEncodingHandlers、FUN_0002ece0，使用字符串 "xmlRegisterCharEncodingHandler: NULL handler …"，并访问全局量 DAT_000d6df0，根据条件分支处理。
// 名称：xmlRegisterCharEncodingHandler
// 地址：0x2f4fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRegisterCharEncodingHandler(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;

  if (DAT_000d6df0 == 0) {
    xmlInitCharEncodingHandlers();
  }
  if ((param_1 == 0) || (DAT_000d6df0 == 0)) {
    pcVar3 = (char *)0x0;
    uVar1 = 0x1771;
    pcVar2 = "xmlRegisterCharEncodingHandler: NULL handler !\n";
  }
  else {
    if (DAT_000d6df4 < 0x32) {
      *(int *)(DAT_000d6df0 + DAT_000d6df4 * 4) = param_1;
      DAT_000d6df4 = DAT_000d6df4 + 1;
      return;
    }
    uVar1 = 0x1772;
    pcVar3 = "MAX_ENCODING_HANDLERS";
    pcVar2 = "xmlRegisterCharEncodingHandler: Too many handler registered, see %s\n";
  }
  FUN_0002ece0(uVar1,pcVar2,pcVar3);
  return;
}
