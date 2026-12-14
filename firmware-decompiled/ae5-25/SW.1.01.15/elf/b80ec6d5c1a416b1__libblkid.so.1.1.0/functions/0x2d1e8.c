// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002d1e8
// 地址：0x2d1e8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d1e8(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  byte *pbVar4;

  if (param_1 == (byte *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
  }
  else {
    pbVar2 = param_1;
    do {
      pbVar4 = pbVar2;
      bVar1 = *pbVar4;
      if (bVar1 == 0) break;
      ppuVar3 = __ctype_b_loc();
      pbVar2 = pbVar4 + 1;
    } while ((int)((uint)(*ppuVar3)[bVar1] << 0x14) < 0);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pbVar4;
    }
    if ((param_1 < pbVar4) && (*pbVar4 == 0)) {
      return 1;
    }
  }
  return 0;
}
