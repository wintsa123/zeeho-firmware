// 功能：实现 xmlExpParse：解析输入并执行相应处理流程；调用 FUN_00089104、xmlExpFree，操作全局量 LAB_00089f54，根据条件分支处理，包含循环遍历。
// 名称：xmlExpParse
// 地址：0x89f08
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlExpParse(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  char cVar5;

  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  uVar2 = FUN_00089104();
  pcVar3 = *(char **)(param_1 + 0x1c);
  cVar5 = *pcVar3;
  uVar4 = (uint)(byte)(cVar5 - 9);
  if (uVar4 < 0x18) {
    uVar4 = 0x800013 >> uVar4;
    uVar1 = uVar4 << 0x1f;
    while ((int)uVar1 < 0) {
      pcVar3 = pcVar3 + 1;
      *(char **)(param_1 + 0x1c) = pcVar3;
      cVar5 = *pcVar3;
      uVar4 = (uint)(byte)(cVar5 - 9);
      if (0x17 < uVar4) goto LAB_00089f54;
      uVar4 = (0x800013U >> uVar4) << 0x1f;
      uVar1 = uVar4;
    }
  }
  else {
LAB_00089f54:
    if (cVar5 == '\0') {
      return uVar2;
    }
  }
  xmlExpFree(param_1,uVar2,pcVar3,uVar4,param_4);
  return 0;
}
