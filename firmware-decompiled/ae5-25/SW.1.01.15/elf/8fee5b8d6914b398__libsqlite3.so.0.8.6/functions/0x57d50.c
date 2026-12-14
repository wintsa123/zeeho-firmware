// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000201fc、FUN_0001d698、FUN_00057b10、FUN_0003b590、FUN_00026344，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00057d50
// 地址：0x57d50
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 * FUN_00057d50(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;

  iVar6 = *param_1;
  uVar5 = *(uint *)(iVar6 + 0x18);
  uVar3 = uVar5 & 0xfffffffb | 0x40;
  *(uint *)(iVar6 + 0x18) = uVar3;
  FUN_000201fc(param_1,param_2,0,uVar3,param_4);
  if (param_1[9] == 0) {
    do {
      puVar4 = param_2;
      param_2 = (undefined4 *)puVar4[0xc];
    } while ((undefined4 *)puVar4[0xc] != (undefined4 *)0x0);
    *(uint *)(iVar6 + 0x18) = uVar5;
    puVar1 = (undefined4 *)FUN_0001d698(iVar6,extraout_r1,0x48,0);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[9] = 0xc80001;
      uVar2 = *puVar4;
      *puVar1 = 0;
      FUN_00057b10(*param_1,uVar2,(int)puVar1 + 0x22,puVar1 + 1);
      FUN_0003b590(param_1,puVar1,puVar4,puVar4 + 7);
      *(undefined2 *)(puVar1 + 8) = 0xffff;
      if (*(char *)(iVar6 + 0x45) != '\0') {
        FUN_00026344(iVar6,puVar1);
        puVar1 = (undefined4 *)0x0;
      }
      return puVar1;
    }
  }
  return (undefined4 *)0x0;
}
