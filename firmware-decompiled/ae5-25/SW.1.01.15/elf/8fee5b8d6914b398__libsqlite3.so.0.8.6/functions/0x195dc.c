// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00019648、LAB_000195f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000195dc
// 地址：0x195dc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint * FUN_000195dc(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  puVar1 = (uint *)*param_1;
  if (puVar1 == (uint *)0x0) {
    return param_1;
  }
  do {
    if ((short)puVar1[4] == (short)param_2[4]) {
      if ((((int)(puVar1[9] << 0x11) < 0) && (*(short *)((int)param_2 + 0x2a) == 0)) &&
         ((~param_2[9] & 0x201) == 0)) {
        uVar2 = *param_2;
        uVar3 = param_2[1];
        uVar5 = puVar1[1] & uVar3;
        uVar4 = *puVar1 & uVar2;
        if (uVar3 == uVar5 && uVar2 == uVar4) {
          return param_1;
        }
        if ((puVar1[1] == uVar5 && *puVar1 == uVar4) &&
           (*(short *)((int)puVar1 + 0x12) <= *(short *)((int)param_2 + 0x12))) {
          if ((short)puVar1[5] <= (short)param_2[5]) {
LAB_00019648:
            if (*(short *)((int)puVar1 + 0x16) <= *(short *)((int)param_2 + 0x16)) {
              return (uint *)0x0;
            }
            goto LAB_000195f0;
          }
LAB_000196ac:
          if (uVar5 == uVar3 && uVar4 == uVar2) goto LAB_00019666;
        }
      }
      else {
        uVar2 = *param_2;
        uVar3 = param_2[1];
        uVar5 = puVar1[1] & uVar3;
        uVar4 = *puVar1 & uVar2;
        if ((puVar1[1] == uVar5 && *puVar1 == uVar4) &&
           (*(short *)((int)puVar1 + 0x12) <= *(short *)((int)param_2 + 0x12))) {
          if ((short)puVar1[5] <= (short)param_2[5]) goto LAB_00019648;
          goto LAB_000196ac;
        }
LAB_000195f0:
        if ((uVar5 != uVar3 || uVar4 != uVar2) || ((short)puVar1[5] < (short)param_2[5]))
        goto LAB_000195f8;
LAB_00019666:
        if (*(short *)((int)param_2 + 0x16) <= *(short *)((int)puVar1 + 0x16)) {
          return param_1;
        }
      }
    }
LAB_000195f8:
    param_1 = puVar1 + 0xd;
    puVar1 = (uint *)puVar1[0xd];
    if (puVar1 == (uint *)0x0) {
      return param_1;
    }
  } while( true );
}
