// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ef0、SBORROW4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a30b4
// 地址：0x1a30b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a30b4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;

  if ((int)(uint)(*(int *)(param_1 + 0x648) == 0) <= *(int *)(param_1 + 0x64c)) {
    uVar3 = FUN_001a1ef0(param_2,param_3,*(undefined4 *)(param_1 + 0xb40),
                         *(undefined4 *)(param_1 + 0xb44));
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    bVar2 = 2999 < (uint)uVar3;
    if ((int)(-(uint)bVar2 - iVar1) < 0 != (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar2))) {
      *(undefined4 *)(param_1 + 0xb40) = param_2;
      *(undefined4 *)(param_1 + 0xb44) = param_3;
      *(undefined4 *)(param_1 + 0xb48) = *(undefined4 *)(param_1 + 0xaa8);
      *(undefined4 *)(param_1 + 0xb4c) = *(undefined4 *)(param_1 + 0xaac);
    }
  }
  if ((int)(uint)(*(int *)(param_1 + 0x640) == 0) <= *(int *)(param_1 + 0x644)) {
    uVar3 = FUN_001a1ef0(param_2,param_3,*(undefined4 *)(param_1 + 0xb30),
                         *(undefined4 *)(param_1 + 0xb34));
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    bVar2 = 2999 < (uint)uVar3;
    if ((int)(-(uint)bVar2 - iVar1) < 0 != (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar2))) {
      *(undefined4 *)(param_1 + 0xb30) = param_2;
      *(undefined4 *)(param_1 + 0xb34) = param_3;
      *(undefined4 *)(param_1 + 0xb38) = *(undefined4 *)(param_1 + 0xab0);
      *(undefined4 *)(param_1 + 0xb3c) = *(undefined4 *)(param_1 + 0xab4);
    }
  }
  return;
}
