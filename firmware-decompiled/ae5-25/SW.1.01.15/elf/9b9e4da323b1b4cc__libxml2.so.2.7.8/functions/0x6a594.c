// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrndup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006a594
// 地址：0x6a594
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * FUN_0006a594(byte *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 auStack_7c [108];

  *param_2 = 0;
  uVar4 = (uint)*param_1;
  if (((((uVar4 & 0xffffffdf) - 0x41 < 0x1a) || (uVar4 - 0xc0 < 0x17)) || (uVar4 - 0xd8 < 0x1f)) ||
     (((0xf7 < uVar4 || (uVar4 == 0x5f)) || (uVar4 == 0x3a)))) {
    iVar2 = 0;
    puVar3 = auStack_7c;
    do {
      if (((0x19 < (uVar4 & 0xffffffdf) - 0x41) && (0x16 < uVar4 - 0xc0)) &&
         (((0x1e < uVar4 - 0xd8 && (((uVar4 < 0xf8 && (10 < uVar4 - 0x30)) && (1 < uVar4 - 0x2d))))
          && (uVar4 != 0x5f)))) {
        uVar1 = xmlStrndup(auStack_7c);
        *param_2 = uVar1;
        return param_1;
      }
      iVar2 = iVar2 + 1;
      *puVar3 = (char)uVar4;
      param_1 = param_1 + 1;
      uVar4 = (uint)*param_1;
      puVar3 = puVar3 + 1;
    } while (iVar2 != 100);
  }
  return (byte *)0x0;
}
