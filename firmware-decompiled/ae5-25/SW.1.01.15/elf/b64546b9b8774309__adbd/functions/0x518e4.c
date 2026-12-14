// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00051ee6、FUN_00020326、FUN_0002bf8a、FUN_0004517e、FUN_00051f66，使用字符串 "p12_add.c"，根据条件分支处理。
// 名称：FUN_000518e4
// 地址：0x518e4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000518e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar1 = (undefined4 *)FUN_00051ee6();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020326(0x23,0x75,0x41,"p12_add.c",0x47);
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar2 = FUN_0002bf8a(param_3);
    *puVar1 = uVar2;
    iVar3 = FUN_0004517e(param_1,param_2,puVar1 + 1);
    if (iVar3 == 0) {
      FUN_00020326(0x23,0x75,0x41,"p12_add.c",0x4c);
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00051f66();
      if (puVar4 == (undefined4 *)0x0) {
        FUN_00020326(0x23,0x75,0x41,"p12_add.c",0x50);
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4[1] = puVar1;
        uVar2 = FUN_0002bf8a(param_4);
        *puVar4 = uVar2;
      }
    }
  }
  return puVar4;
}
