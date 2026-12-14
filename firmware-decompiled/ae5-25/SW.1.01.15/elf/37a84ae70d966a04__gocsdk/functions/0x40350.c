// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00040350
// 地址：0x40350
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004042c) */

void FUN_00040350(undefined4 param_1,int param_2,undefined4 param_3,int param_4,char param_5,
                 undefined4 param_6,short param_7,short param_8,ushort param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_2 + param_4 * 2;
  uVar2 = (uint)param_9;
  uVar1 = uVar2 * (int)param_7 >> 0xf;
  if ((param_8 == 1) && (uVar3 = uVar3 - 2, param_7 == 0)) {
    uVar1 = uVar1 + uVar2;
  }
  if (param_5 == '\0') {
    for (; param_2 + (uVar1 >> 7) * 2 < uVar3; uVar1 = uVar1 + uVar2) {
    }
  }
  else {
    for (; param_2 + (uVar1 >> 7) * 2 < uVar3; uVar1 = uVar1 + uVar2) {
    }
  }
  return;
}
