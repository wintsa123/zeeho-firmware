// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d962d0、FUN_ram_02da61d6、FUN_ram_02d91140，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7f9a2
// 地址：0x2d7f9a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d7f9a2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
                undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
                undefined4 param_25,undefined4 param_26,int param_27)

{
  undefined4 uVar1;

  if (param_27 == 5) {
    uVar1 = FUN_ram_02d962d0(*(undefined4 *)(param_1 + 0x1d0),param_2,param_3,param_4,param_5,
                             param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13,
                             param_14,param_15,param_16,param_17,param_18,param_19,param_20,param_21
                             ,param_22,param_23,param_24,param_25,param_26);
  }
  else if (param_27 == 6) {
    uVar1 = FUN_ram_02da61d6(*(undefined4 *)(param_1 + 0x1d0),param_2,param_3,param_4,param_5,
                             param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13,
                             param_14,param_15,param_16,param_17,param_18,param_19,param_20,param_21
                             ,param_22,param_23,param_24,param_25,param_26);
  }
  else if (param_27 == 4) {
    uVar1 = FUN_ram_02d91140(*(undefined4 *)(param_1 + 0x1d0),param_2,param_3,param_4,param_5,
                             param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13,
                             param_14,param_15,param_16,param_17,param_18,param_19,param_20,param_21
                             ,param_22,param_23,param_24,param_25,param_26);
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
