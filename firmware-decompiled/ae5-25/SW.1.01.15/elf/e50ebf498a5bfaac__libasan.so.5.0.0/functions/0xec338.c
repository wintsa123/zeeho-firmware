// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39e4、FUN_000eb6a0、FUN_000ec26c、FUN_000eb66c、FUN_000ebaf8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ec338
// 地址：0xec338
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000ec338(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_24 [8];

  FUN_000e39e4(param_1 + 0x38);
  iVar1 = FUN_000eb6a0(param_2);
  puVar2 = (undefined4 *)FUN_000ec26c(param_1,param_2);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_000eb66c(iVar1 + 4,*puVar2,param_2 - puVar2[1],puVar2[3]);
    puVar2 = *(undefined4 **)(param_1 + 0x6c);
    if (puVar2 != (undefined4 *)0x0) {
      do {
        FUN_000ebaf8(auStack_24,param_1);
        iVar3 = (**(code **)*puVar2)(puVar2,param_2,iVar1);
        if (iVar3 != 0) {
          FUN_000ebb08(auStack_24);
          break;
        }
        FUN_000ebb08(auStack_24);
        puVar2 = (undefined4 *)puVar2[1];
      } while (puVar2 != (undefined4 *)0x0);
    }
  }
  FUN_000e3a54(param_1 + 0x38);
  return iVar1;
}
