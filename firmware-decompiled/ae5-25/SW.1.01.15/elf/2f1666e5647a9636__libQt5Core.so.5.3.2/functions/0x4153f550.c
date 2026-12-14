// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415492e0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4153f550
// 地址：0x4153f550
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4153f550(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint local_1c;

  uVar3 = *param_1;
  if (param_2 <= uVar3) {
    return 0;
  }
  do {
    uVar3 = uVar3 + (uVar3 >> 1) + 8;
  } while (uVar3 < param_2);
  puVar5 = param_1;
  local_1c = param_2;
  if (param_1[8] != 0) {
    uVar1 = FUN_415492e0(param_1[8],uVar3 * 0x18,&local_1c,param_4,param_1);
    param_1[8] = uVar1;
    param_4 = 0;
    if (local_1c != 0) {
      return local_1c;
    }
  }
  iVar4 = uVar3 * 0x14;
  uVar1 = FUN_415492e0(param_1[5],iVar4,&local_1c,param_4,puVar5);
  param_1[5] = uVar1;
  if (local_1c != 0) {
    return local_1c;
  }
  uVar2 = param_1[7];
  if (*(char *)((int)param_1 + 0x26) == '\0') {
    param_1[6] = uVar1;
    if (uVar2 != 0) {
      uVar1 = FUN_415492e0(uVar2,iVar4,&local_1c,uVar1,puVar5);
      param_1[7] = uVar1;
      if (local_1c != 0) {
        return local_1c;
      }
    }
  }
  else {
    uVar1 = FUN_415492e0(uVar2,iVar4,&local_1c,uVar1,puVar5);
    param_1[7] = uVar1;
    if (local_1c != 0) {
      return local_1c;
    }
    param_1[6] = uVar1;
  }
  *param_1 = uVar3;
  return 0;
}
