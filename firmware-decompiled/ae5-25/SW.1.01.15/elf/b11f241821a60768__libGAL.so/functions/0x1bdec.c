// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoHAL_IsFeatureAvailable，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bdec
// 地址：0x1bdec
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0001bdec(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 < 8) && (param_3 < 8)) {
    DAT_00055520 = DAT_00055520 + 1;
    iVar1 = gcoHAL_IsFeatureAvailable(0,0x56,param_3,param_4,param_4);
    if (iVar1 == 1) {
      uVar2 = 0xfffffff3;
      DAT_00055520 = DAT_00055520 + 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x1848) = 1;
      *(undefined4 *)(param_1 + 0x1860) = param_7;
      *(undefined4 *)(param_1 + 0x1864) = param_8;
      *(undefined4 *)(param_1 + 0x1868) = param_9;
      *(undefined4 *)(param_1 + 0x186c) = param_10;
      *(undefined4 *)(param_1 + 0x1854) = param_4;
      DAT_00055520 = DAT_00055520 + 1;
      uVar2 = 0;
      *(undefined4 *)(param_1 + 0x1858) = param_5;
      *(undefined4 *)(param_1 + 0x185c) = param_6;
      *(uint *)(param_1 + 0x184c) = param_2;
      *(uint *)(param_1 + 0x1850) = param_3;
    }
  }
  else {
    uVar2 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  return uVar2;
}
