// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 __aeabi_uidivmod、FUN_414d56f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415c6ffc
// 地址：0x415c6ffc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415c6ffc(undefined4 *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int extraout_r1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;

  piVar5 = (int *)*param_2;
  iVar1 = piVar5[6];
  *param_1 = QListData::shared_null;
  if (iVar1 == 0) {
    piVar4 = param_2;
  }
  else {
    uVar6 = *param_3;
    uVar3 = uVar6 ^ piVar5[7];
    __aeabi_uidivmod(uVar3);
    piVar4 = (int *)(piVar5[1] + extraout_r1 * 4);
    while ((piVar2 = (int *)*piVar4, piVar5 != piVar2 &&
           ((uVar3 != piVar2[1] || (uVar6 != piVar2[2]))))) {
      piVar4 = piVar2;
    }
  }
  piVar4 = (int *)*piVar4;
  if (piVar4 != piVar5) {
    do {
      FUN_414d56f0(param_1,piVar4 + 3);
      piVar4 = (int *)*piVar4;
      if ((int *)*param_2 == piVar4) {
        return param_1;
      }
    } while (piVar4[2] == *param_3);
  }
  return param_1;
}
