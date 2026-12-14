// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f95c、FUN_0000dc8c、FUN_00012d0a、FUN_0000dca6、FUN_00009138，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000a8d8
// 地址：0xa8d8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0000a8d8(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 local_2c;
  int local_28;
  undefined4 *local_24;
  undefined4 local_20;
  int local_1c;

  if (((param_2 < 0x10000) && ((param_3 < 0x10000 || (param_2 == 0)))) ||
     (uVar1 = FUN_0002f95c(0xffffffff,param_2), param_3 <= uVar1)) {
    iVar4 = param_2 * param_3;
    if (iVar4 != 0) {
      local_24 = &local_2c;
      local_20 = 1;
      local_2c = param_1;
      local_28 = iVar4;
      local_1c = iVar4;
      FUN_0000dc8c(param_4);
      iVar3 = *(int *)(param_4 + 0x30);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x18) == 0)) {
        *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
      }
      iVar3 = FUN_00012d0a(param_4,&local_24);
      FUN_0000dca6(param_4);
      if (iVar3 == 0) {
        return param_3;
      }
      uVar1 = FUN_0002f95c(iVar4 - local_1c,param_2);
      return uVar1;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_00009138();
    *puVar2 = 0x4b;
    *(ushort *)(param_4 + 0xc) = *(ushort *)(param_4 + 0xc) | 0x40;
  }
  return 0;
}
