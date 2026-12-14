// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414e76c0、FUN_415c02fc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415c068c
// 地址：0x415c068c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_415c068c(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;

  uVar6 = 0xfffd;
  if (param_5 == (int *)0x0) {
    iVar2 = 0;
    uVar5 = 0;
    uVar7 = 0;
  }
  else {
    iVar2 = param_5[1];
    uVar5 = (uint)*(byte *)(param_5 + 3);
    uVar7 = (uint)*(byte *)(param_5 + 4);
    if (*param_5 < 0) {
      uVar6 = 0;
    }
  }
  iVar3 = 0;
  *param_1 = QArrayData::shared_null;
  for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
    uVar1 = (uint)*(byte *)(param_3 + iVar4);
    if (iVar2 == 0) {
      if ((int)(uVar1 << 0x18) < 0) {
        if ((uVar1 + 0x5f & 0xff) < 0x5e) {
          iVar2 = 1;
          uVar5 = uVar1;
        }
        else {
          FUN_414e76c0(param_1,uVar6);
          iVar3 = iVar3 + 1;
        }
      }
      else {
        FUN_414e76c0(param_1);
      }
    }
    else if (iVar2 == 1) {
      if ((uVar1 + 0x5f & 0xff) < 0x5e) {
        iVar2 = FUN_415c02fc(uVar1 | uVar5 << 8);
        if (iVar2 == 0) {
          iVar2 = 0xfffd;
        }
        FUN_414e76c0(param_1,iVar2);
      }
      else {
        FUN_414e76c0(param_1,uVar6);
        iVar3 = iVar3 + 1;
      }
      iVar2 = 0;
    }
  }
  if (param_5 != (int *)0x0) {
    param_5[1] = iVar2;
    param_5[3] = uVar5;
    param_5[4] = uVar7;
    param_5[2] = iVar3 + param_5[2];
  }
  return param_1;
}
