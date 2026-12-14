// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlNextChar、xmlDictLookup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00050c60
// 地址：0x50c60
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00050c60(int param_1)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte local_74 [100];

  uVar3 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  if (((((uVar3 & 0xffffffdf) - 0x41 < 0x1a) || (uVar3 == 0x5f)) || (uVar3 == 0x3a)) ||
     (uVar3 == 0x2e)) {
    iVar4 = 0;
    do {
      bVar2 = **(byte **)(*(int *)(param_1 + 0x24) + 0x10);
      uVar3 = (uint)bVar2;
      if (uVar3 - 0x41 < 0x1a) {
        bVar2 = bVar2 + 0x20;
      }
      else if (((0x19 < uVar3 - 0x61) && (10 < uVar3 - 0x30)) &&
              ((1 < uVar3 - 0x2d && (uVar3 != 0x5f)))) break;
      local_74[iVar4] = bVar2;
      iVar4 = iVar4 + 1;
      xmlNextChar(param_1);
    } while (iVar4 != 100);
    uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),local_74,iVar4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
