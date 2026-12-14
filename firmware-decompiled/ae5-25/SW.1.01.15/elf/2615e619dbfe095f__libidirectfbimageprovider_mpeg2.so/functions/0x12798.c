// 功能：实现 MPEG2_slice_header：处理相关业务逻辑；调用 MPEG2_Get_Bits、FUN_00012748，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：MPEG2_slice_header
// 地址：0x12798
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

undefined4 MPEG2_slice_header(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = 0;
  if (*(int *)(param_1 + 0x12b8) != 0) {
    if (*(int *)(param_1 + 0x55c) < 0xaf1) {
      uVar4 = 0;
    }
    else {
      uVar4 = MPEG2_Get_Bits(param_1,3);
    }
  }
  uVar1 = MPEG2_Get_Bits(param_1,5);
  if (*(int *)(param_1 + 0x12b8) != 0) {
    if (*(int *)(param_1 + 0x12bc) == 0) {
      uVar1 = uVar1 << 1;
    }
    else {
      uVar1 = (uint)(byte)MPEG2_Non_Linear_quantizer_scale[uVar1];
    }
  }
  *(uint *)(param_1 + 0x12c8) = uVar1;
  iVar2 = MPEG2_Get_Bits(param_1,1);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x12cc) = 0;
    return uVar4;
  }
  uVar3 = MPEG2_Get_Bits(param_1,1);
  *(undefined4 *)(param_1 + 0x12cc) = uVar3;
  MPEG2_Get_Bits(param_1,1);
  MPEG2_Get_Bits(param_1,6);
  FUN_00012748(param_1);
  return uVar4;
}
