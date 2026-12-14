// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bc9c
// 地址：0x1bc9c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0001bc9c(int param_1,undefined4 *param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if (param_5 != 0 || param_6 != 0) {
    uVar2 = *(uint *)(param_1 + 0x38);
    uVar3 = *(uint *)(param_1 + 0x3c);
    bVar4 = uVar3 <= param_4;
    if (param_4 == uVar3) {
      bVar4 = uVar2 <= param_3;
    }
    if (bVar4) {
      uVar1 = param_4 + param_6 + (uint)CARRY4(param_3,param_5);
      uVar3 = *(int *)(param_1 + 0x44) + uVar3 + CARRY4(*(uint *)(param_1 + 0x40),uVar2);
      bVar4 = uVar1 <= uVar3;
      if (uVar3 == uVar1) {
        bVar4 = param_3 + param_5 <= *(uint *)(param_1 + 0x40) + uVar2;
      }
      if (bVar4) {
        *param_2 = *(undefined4 *)(param_1 + 0x48);
        return 1;
      }
    }
  }
  return 0;
}
