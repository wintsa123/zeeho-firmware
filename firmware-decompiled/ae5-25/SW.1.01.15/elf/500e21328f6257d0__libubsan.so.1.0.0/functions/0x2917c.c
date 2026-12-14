// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020828、FUN_000284e4、FUN_000290b0、FUN_000284b0、FUN_0002893c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002917c
// 地址：0x2917c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002917c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_24 [8];

  FUN_00020828(param_1 + 0x38);
  iVar1 = FUN_000284e4(param_2);
  puVar2 = (undefined4 *)FUN_000290b0(param_1,param_2);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_000284b0(iVar1 + 4,*puVar2,param_2 - puVar2[1],puVar2[3]);
    puVar2 = *(undefined4 **)(param_1 + 0x6c);
    if (puVar2 != (undefined4 *)0x0) {
      do {
        FUN_0002893c(auStack_24,param_1);
        iVar3 = (**(code **)*puVar2)(puVar2,param_2,iVar1);
        if (iVar3 != 0) {
          FUN_0002894c(auStack_24);
          break;
        }
        FUN_0002894c(auStack_24);
        puVar2 = (undefined4 *)puVar2[1];
      } while (puVar2 != (undefined4 *)0x0);
    }
  }
  FUN_00020898(param_1 + 0x38);
  return iVar1;
}
