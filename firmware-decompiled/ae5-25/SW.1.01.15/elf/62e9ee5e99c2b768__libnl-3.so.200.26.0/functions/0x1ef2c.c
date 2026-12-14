// 功能：实现 nl_cancel_down_bits：处理相关业务逻辑；调用 FUN_0001fed0、VectorSignedToFloat，操作全局量 DAT_00022ffc、DAT_0002300c，根据条件分支处理，读写参数对象字段。
// 名称：nl_cancel_down_bits
// 地址：0x1ef2c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_cancel_down_bits(uint param_1,uint param_2,undefined4 *param_3)

{
  bool bVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined8 uVar3;
  double dVar4;

  bVar1 = param_2 < 0xe9;
  if (param_2 == 0xe8) {
    bVar1 = param_1 < 0xd4a51000;
  }
  if (!bVar1) {
    *param_3 = &DAT_00022ffc;
    dVar4 = (double)FUN_0001fed0();
    return SUB84(dVar4 / 1000000000000.0,0);
  }
  bVar1 = param_2 == 0;
  if (param_2 == 0) {
    bVar1 = param_1 < 1000000000;
  }
  if (bVar1) {
    bVar1 = param_2 == 0;
    if (param_2 == 0) {
      bVar1 = param_1 < 1000000;
    }
    if (!bVar1) {
      *param_3 = &DAT_0002300c;
      dVar4 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      return SUB84(dVar4 / 1000000.0,0);
    }
    if (param_2 == 0 && param_1 < 1000) {
      uVar3 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      *param_3 = &DAT_0002301c;
      return (int)uVar3;
    }
    dVar4 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    *param_3 = &DAT_00023014;
    uVar2 = SUB84(dVar4 / 1000.0,0);
  }
  else {
    *param_3 = &DAT_00023004;
    dVar4 = (double)FUN_0001fed0();
    uVar2 = SUB84(dVar4 / 1000000000.0,0);
  }
  return uVar2;
}
