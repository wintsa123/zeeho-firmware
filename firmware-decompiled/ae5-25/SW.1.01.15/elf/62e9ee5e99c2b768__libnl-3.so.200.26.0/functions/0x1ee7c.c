// 功能：实现 nl_cancel_down_bytes：处理相关业务逻辑；调用 FUN_0001fed0、VectorSignedFixedToFloat、VectorSignedToFloat，操作全局量 DAT_00022fe8、DAT_00022fec，根据条件分支处理，读写参数对象字段。
// 名称：nl_cancel_down_bytes
// 地址：0x1ee7c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_cancel_down_bytes(uint param_1,uint param_2,undefined4 *param_3)

{
  uint in_fpscr;
  undefined8 in_d0;
  undefined4 uVar2;
  undefined8 uVar1;
  double dVar3;

  if (0xff < param_2) {
    *param_3 = &DAT_00022fe8;
    dVar3 = (double)FUN_0001fed0();
    return SUB84(dVar3 * 9.094947017729282e-13,0);
  }
  if (param_2 != 0 || 0x3fffffff < param_1) {
    *param_3 = &DAT_00022fec;
    dVar3 = (double)FUN_0001fed0();
    return SUB84(dVar3 * 9.313225746154785e-10,0);
  }
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (param_2 != 0 || 0xfffff < param_1) {
    uVar1 = VectorSignedFixedToFloat(CONCAT44(uVar2,param_1),0x20,0x14);
    *param_3 = &DAT_00022ff0;
    return (int)uVar1;
  }
  if (param_2 == 0 && param_1 < 0x400) {
    uVar1 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    *param_3 = &DAT_00022ff8;
    return (int)uVar1;
  }
  uVar1 = VectorSignedFixedToFloat(CONCAT44(uVar2,param_1),0x20,10);
  *param_3 = &DAT_00022ff4;
  return (int)uVar1;
}
