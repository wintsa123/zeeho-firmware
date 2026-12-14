// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0009dd58，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00097294
// 地址：0x97294
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00097294(undefined4 param_1,uint *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  FUN_0008b6e8(param_3,0,0x3c,param_4,param_4);
  uVar1 = FUN_0009dd58(param_1,param_3);
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *param_2 = *param_3;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  uVar2 = param_3[5];
  uVar3 = param_3[6];
  uVar4 = param_3[7];
  param_2[4] = param_3[4];
  param_2[5] = uVar2;
  param_2[6] = uVar3;
  param_2[7] = uVar4;
  uVar2 = param_3[9];
  uVar3 = param_3[10];
  uVar4 = param_3[0xb];
  param_2[8] = param_3[8];
  param_2[9] = uVar2;
  param_2[10] = uVar3;
  param_2[0xb] = uVar4;
  uVar2 = param_3[0xd];
  uVar3 = param_3[0xe];
  param_2[0xc] = param_3[0xc];
  param_2[0xd] = uVar2;
  param_2[0xe] = uVar3;
  if (param_4 << 0x1f < 0) {
    uVar2 = param_2[3] & 0xffffffb4;
  }
  else {
    uVar2 = param_2[3] & 0xffffffb5;
  }
  param_2[3] = uVar2;
  *(undefined2 *)((int)param_2 + 0x16) = 0x100;
  if (param_4 << 0x1e < 0) {
    *param_2 = *param_2 & 0xfffffaff;
  }
  if (param_4 << 0x1d < 0) {
    param_2[1] = param_2[1] & 0xfffffffb;
  }
  if (param_4 << 0x1c < 0) {
    *param_2 = *param_2 & 0xffffc0bd;
  }
  return uVar1;
}
