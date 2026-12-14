// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000c8e76，根据条件分支处理，读写参数对象字段，使用常量 0x218、0xffff7fff、0x1a8。
// 名称：FUN_000c8e34
// 地址：0xc8e34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000c8e34(int param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,int param_10
            )

{
  undefined4 uVar1;
  code *pcVar2;
  int local_3c;
  int iStack_38;
  undefined4 local_34;
  uint uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  local_3c = param_1 + 0x50;
  local_18 = 0;
  local_2c = param_5;
  local_14 = param_10;
  local_28 = param_6;
  local_24 = param_7;
  local_20 = param_8;
  local_1c = param_9;
  if (param_2 != 0) {
    if (param_4 == 1) {
      if (param_10 << 0x1a < 0) {
        *(uint *)(param_1 + 0x218) = *(uint *)(param_1 + 0x218) & 0xffff7fff;
        goto LAB_000c8e76;
      }
    }
    else if (param_4 == 6) {
      *(undefined4 *)(param_1 + 0x218) = 0;
      goto LAB_000c8e76;
    }
    *(uint *)(param_1 + 0x218) = *(uint *)(param_1 + 0x218) & ~(1 << (param_4 & 0xff));
  }
LAB_000c8e76:
  pcVar2 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x10);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    iStack_38 = param_2;
    local_34 = param_3;
    uStack_30 = param_4;
    uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x128),&local_3c);
  }
  return uVar1;
}
