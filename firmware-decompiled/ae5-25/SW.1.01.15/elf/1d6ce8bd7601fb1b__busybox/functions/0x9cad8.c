// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0009f442、FUN_0009c3ae、FUN_0008a560、software_interrupt、FUN_000850cc，操作全局量 LAB_0009cb7e、LAB_0009cb32，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009cad8
// 地址：0x9cad8
// 组件：busybox
// 反编译器：Ghidra 12.2

uint * FUN_0009cad8(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;

  uVar1 = FUN_0009f442(param_2);
  if ((int)param_3[0x13] < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0009c3ae(param_3);
  }
  FUN_0008a560(param_3);
  if (param_1 == 0) {
    if ((int)(uVar1 << 0xc) < 0) {
      software_interrupt(0);
    }
    software_interrupt(0);
    iVar3 = FUN_000850cc(param_3[0xf],4,uVar1 & 0xfff7ff3f);
    if (-1 < iVar3) {
LAB_0009cb7e:
      if (iVar2 == 0) {
        return param_3;
      }
      FUN_0009c450(param_3);
      return param_3;
    }
  }
  else {
    puVar4 = (uint *)FUN_0008a740(param_1,param_2);
    if (puVar4 != (uint *)0x0) {
      if (puVar4[0xf] == param_3[0xf]) {
        puVar4[0xf] = 0xffffffff;
      }
      else {
        iVar3 = FUN_0009eac4(puVar4[0xf],param_3[0xf],uVar1 & 0x80000);
        if (iVar3 < 0) {
          FUN_0009c61e(puVar4);
          goto LAB_0009cb32;
        }
      }
      *param_3 = *param_3 & 1 | *puVar4;
      param_3[8] = puVar4[8];
      param_3[9] = puVar4[9];
      param_3[10] = puVar4[10];
      param_3[3] = puVar4[3];
      FUN_0009c61e(puVar4);
      goto LAB_0009cb7e;
    }
  }
LAB_0009cb32:
  FUN_0009c61e(param_3);
  return (uint *)0x0;
}
