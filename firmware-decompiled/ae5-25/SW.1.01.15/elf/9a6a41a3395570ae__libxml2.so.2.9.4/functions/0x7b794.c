// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrndup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007b794
// 地址：0x7b794
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

byte * FUN_0007b794(byte *param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack_85;
  undefined1 local_84 [112];

  *param_2 = 0;
  uVar5 = (uint)*param_1;
  uVar4 = uVar5 & 0xffffffdf;
  if ((((uVar4 - 0x41 < 0x1a) || (uVar5 - 0xc0 < 0x17)) || (0xf7 < uVar5 || uVar5 - 0xd8 < 0x1f)) ||
     (uVar5 == 0x5f || uVar5 == 0x3a)) {
    puVar1 = &uStack_85;
    iVar3 = 0;
    while( true ) {
      if ((((0x19 < uVar4 - 0x41) && (0x16 < uVar5 - 0xc0)) &&
          ((0x1e < uVar5 - 0xd8 && uVar5 < 0xf8 && ((10 < uVar5 - 0x30 && (1 < uVar5 - 0x2d)))))) &&
         (uVar5 != 0x5f)) {
        uVar2 = xmlStrndup(local_84);
        *param_2 = uVar2;
        return param_1;
      }
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 1;
      *puVar1 = (char)uVar5;
      param_1 = param_1 + 1;
      uVar5 = (uint)*param_1;
      if (iVar3 == 100) break;
      uVar4 = uVar5 & 0xffffffdf;
    }
  }
  return (byte *)0x0;
}
