// 功能：实现 htmlIsBooleanAttr：检查条件或比较数据并返回判断结果；调用 xmlStrcasecmp，操作全局量 DAT_000d5d60，根据条件分支处理，包含循环遍历。
// 名称：htmlIsBooleanAttr
// 地址：0x55dc8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlIsBooleanAttr(undefined4 param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = &DAT_000d5d60;
  do {
    if (*piVar2 == 0) {
      return 0;
    }
    iVar1 = xmlStrcasecmp(*piVar2,param_1);
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0);
  return 1;
}
