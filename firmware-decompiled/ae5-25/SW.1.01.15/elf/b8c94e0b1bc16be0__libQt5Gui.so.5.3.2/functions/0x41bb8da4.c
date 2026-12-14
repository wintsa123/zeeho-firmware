// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41bb8da4
// 地址：0x41bb8da4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_41bb8da4(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_8;
  float local_4;

  fVar1 = param_1[0x10];
  if (fVar1 == 0.0) {
    local_8 = *param_2;
    local_4 = param_2[1];
  }
  else {
    fVar2 = *param_2;
    fVar3 = param_2[1];
    if ((int)fVar1 < 4) {
      local_8 = param_1[0xc] + fVar2 * *param_1;
      local_4 = param_1[0xd] + fVar3 * param_1[5];
    }
    else {
      local_8 = fVar2 * *param_1 + fVar3 * param_1[4] + param_1[0xc];
      local_4 = fVar3 * param_1[5] + fVar2 * param_1[1] + param_1[0xd];
      if ((0xf < (int)fVar1) &&
         (fVar1 = fVar3 * param_1[7] + fVar2 * param_1[3] + param_1[0xf], fVar1 != 1.0)) {
        local_8 = local_8 / fVar1;
        local_4 = local_4 / fVar1;
      }
    }
  }
  return CONCAT44(local_4,local_8);
}
