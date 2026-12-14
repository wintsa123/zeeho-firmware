// 功能：内部函数：作为内部辅助例程执行数据处理；调用 PropertyGet、strtod，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000250f8
// 地址：0x250f8
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_000250f8(int param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  double dVar3;
  char local_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (param_1 == 0) {
    iVar1 = -1;
    *param_3 = 0.0;
  }
  else {
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_24 = 0;
    local_58[0] = '\0';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    local_58[4] = '\0';
    local_58[5] = '\0';
    local_58[6] = '\0';
    local_58[7] = '\0';
    local_44 = 0;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    uStack_20 = 0;
    uStack_40 = uStack_50;
    uStack_38 = uStack_50;
    uStack_30 = uStack_50;
    uStack_28 = uStack_50;
    uStack_1c = uStack_50;
    iVar1 = PropertyGet(param_1,param_2,local_58,0x40);
    fVar2 = 0.0;
    if (iVar1 == 0) {
      dVar3 = strtod(local_58,(char **)0x0);
      fVar2 = (float)dVar3;
    }
    *param_3 = fVar2;
  }
  return iVar1;
}
