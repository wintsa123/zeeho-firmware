// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_00049488、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003caec
// 地址：0x3caec
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined8 FUN_0003caec(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uVar1 = *(uint *)(param_1 + 0x1c4);
  iVar3 = *(int *)(param_1 + 0xc);
  iVar5 = 0;
  if (uVar1 == 0) {
    uVar1 = *(uint *)(param_2 + 0x28);
    iVar5 = *(int *)(param_2 + 0x2c);
  }
  FUN_00049440(&local_30);
  uVar6 = FUN_00049488(local_30,uStack_2c,*(undefined4 *)(param_2 + 0x20),
                       *(undefined4 *)(param_2 + 0x24));
  uVar2 = *(uint *)(param_1 + 0x1b8);
  if (uVar2 == 0) {
    param_3 = param_3 | 1;
  }
  uVar4 = uVar1 - (uint)uVar6;
  iVar5 = (iVar5 - (int)((ulonglong)uVar6 >> 0x20)) - (uint)(uVar1 < (uint)uVar6);
  if (param_3 != 0) {
    return CONCAT44(iVar5,uVar4);
  }
  FUN_00049440(&local_28);
  uVar6 = FUN_00049488(local_28,uStack_24,*(undefined4 *)(iVar3 + 0xf0),
                       *(undefined4 *)(iVar3 + 0xf4));
  uVar1 = uVar2 - (uint)uVar6;
  iVar3 = -(uint)(uVar2 < (uint)uVar6) - (int)((ulonglong)uVar6 >> 0x20);
  if ((int)((iVar3 - iVar5) - (uint)(uVar1 < uVar4)) < 0 !=
      (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)(uVar1 < uVar4)))) {
    iVar5 = iVar3;
    uVar4 = uVar1;
  }
  return CONCAT44(iVar5,uVar4);
}
