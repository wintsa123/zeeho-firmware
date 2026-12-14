// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41512ad0、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415133f8
// 地址：0x415133f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415133f8(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_30;
  int local_2c [2];

  iVar3 = param_2;
  while (iVar4 = *param_1, iVar3 < (param_3 + -1) / 2) {
    iVar5 = (iVar3 + 1) * 2;
    local_30 = iVar4 + (iVar3 + 1) * 8;
    iVar2 = iVar5 + -1;
    local_2c[0] = iVar4 + iVar2 * 4;
    iVar4 = FUN_41512ad0(&local_30,(QString *)local_2c);
    if (iVar4 != 0) {
      iVar5 = iVar2;
    }
    iVar4 = *param_1;
    uVar1 = *(undefined4 *)(iVar4 + iVar3 * 4);
    *(undefined4 *)(iVar4 + iVar3 * 4) = *(undefined4 *)(iVar4 + iVar5 * 4);
    *(undefined4 *)(iVar4 + iVar5 * 4) = uVar1;
    iVar3 = iVar5;
  }
  if ((-1 < param_3 << 0x1f) && (iVar3 == (param_3 + -2) / 2)) {
    iVar5 = iVar3 * 4;
    iVar3 = iVar3 * 2 + 1;
    uVar1 = *(undefined4 *)(iVar4 + iVar5);
    *(undefined4 *)(iVar4 + iVar5) = *(undefined4 *)(iVar4 + iVar3 * 4);
    *(undefined4 *)(iVar4 + iVar3 * 4) = uVar1;
  }
  local_2c[0] = *param_4;
  iVar5 = (iVar3 + -1) - (iVar3 + -1 >> 0x1f);
  *param_4 = QArrayData::shared_null;
  while (iVar2 = iVar5 >> 1, param_2 < iVar3) {
    iVar5 = operator<((QString *)(iVar4 + iVar2 * 4),(QString *)local_2c);
    uVar1 = *(undefined4 *)(iVar4 + iVar3 * 4);
    if (iVar5 == 0) break;
    *(undefined4 *)(iVar4 + iVar3 * 4) = *(undefined4 *)(iVar4 + iVar2 * 4);
    *(undefined4 *)(iVar4 + iVar2 * 4) = uVar1;
    iVar5 = (iVar2 + -1) - (iVar2 + -1 >> 0x1f);
    iVar3 = iVar2;
  }
  uVar1 = *(undefined4 *)(iVar4 + iVar3 * 4);
  *(int *)(iVar4 + iVar3 * 4) = local_2c[0];
  local_2c[0] = uVar1;
  FUN_414d7bdc((QString *)local_2c);
  return;
}
