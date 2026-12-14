// 功能：实现 MPEG2_motion_vectors：处理相关业务逻辑；调用 MPEG2_Get_Bits、MPEG2_motion_vector，根据条件分支处理，读写参数对象字段。
// 名称：MPEG2_motion_vectors
// 地址：0x14450
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_motion_vectors
               (undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
               int param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10,
               undefined4 param_11)

{
  undefined4 uVar1;
  int iVar2;

  if (param_6 != 1) {
    uVar1 = MPEG2_Get_Bits(param_1,1);
    *(undefined4 *)(param_4 + param_5 * 4) = uVar1;
    MPEG2_motion_vector(param_1,param_2 + param_5 * 8,param_3,param_8,param_9,param_10,param_11,0);
    uVar1 = MPEG2_Get_Bits(param_1,1);
    *(undefined4 *)(param_4 + param_5 * 4 + 8) = uVar1;
    MPEG2_motion_vector(param_1,param_2 + 0x10 + param_5 * 8,param_3,param_8);
    return;
  }
  if (param_10 == 0 && param_7 == 0) {
    uVar1 = MPEG2_Get_Bits(param_1,1);
    *(undefined4 *)(param_4 + param_5 * 4) = uVar1;
    *(undefined4 *)(param_4 + param_5 * 4 + 8) = uVar1;
  }
  iVar2 = param_2 + param_5 * 8;
  MPEG2_motion_vector(param_1,iVar2,param_3,param_8,param_9,param_10,param_11,0);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_2 + param_5 * 8);
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar2 + 4);
  return;
}
