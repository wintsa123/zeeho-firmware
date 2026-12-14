// 功能：内部函数：作为内部辅助例程执行数据处理；调用 try_get_word，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012158
// 地址：0x12158
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

int FUN_00012158(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int local_2c;
  uint uStack_28;

  uVar3 = 0;
  iVar5 = *(int *)(param_2 + 0x34);
  iVar4 = 0;
  uVar6 = param_1;
  local_2c = param_2;
  uStack_28 = param_3;
  do {
    uVar2 = 1 << (uVar3 & 0xff);
    if ((uVar2 & param_3) != 0) {
      iVar1 = try_get_word(param_1,iVar5,&local_2c,uVar2,uVar6);
      if (iVar1 == 0) {
        return 0;
      }
      if (uVar3 == 0xd) {
        iVar4 = iVar1;
      }
      iVar5 = iVar5 + 4;
      *(int *)(param_2 + uVar3 * 4) = local_2c;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x10);
  if (iVar4 == 0) {
    iVar4 = 1;
    *(int *)(param_2 + 0x34) = iVar5;
  }
  return iVar4;
}
