// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f95c、FUN_0000dc8c、FUN_0000d8a4、FUN_0000dca6、FUN_0001304c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012c4a
// 地址：0x12c4a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_00012c4a(int param_1,uint param_2,uint param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if (((param_2 < 0x10000) && ((param_3 < 0x10000 || (param_2 == 0)))) ||
     (uVar1 = FUN_0002f95c(0xffffffff,param_2), param_3 <= uVar1)) {
    uVar1 = param_2 * param_3;
    if (uVar1 != 0) {
      FUN_0000dc8c(param_4);
      iVar3 = param_4[0xc];
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x18) == 0)) {
        *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
      }
      if (param_4[1] < 0) {
        param_4[1] = 0;
      }
      uVar4 = uVar1;
      do {
        uVar5 = param_4[1];
        if (uVar4 <= uVar5) {
          FUN_0000d8a4(param_1,*param_4,uVar4);
          param_4[1] = param_4[1] - uVar4;
          *param_4 = uVar4 + *param_4;
          FUN_0000dca6(param_4);
          return param_3;
        }
        FUN_0000d8a4(param_1,*param_4,uVar5);
        uVar4 = uVar4 - uVar5;
        *param_4 = *param_4 + uVar5;
        iVar3 = FUN_0001304c(param_4);
        param_1 = param_1 + uVar5;
      } while (iVar3 == 0);
      FUN_0000dca6(param_4);
      uVar1 = FUN_0002f95c(uVar1 - uVar4,param_2);
      return uVar1;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_00009138();
    *puVar2 = 0x4b;
    *(ushort *)(param_4 + 3) = *(ushort *)(param_4 + 3) | 0x40;
  }
  return 0;
}
