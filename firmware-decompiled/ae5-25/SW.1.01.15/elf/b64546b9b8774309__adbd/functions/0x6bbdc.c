// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326、FUN_0006bb68、FUN_0006ee9c、FUN_0006eeb6，使用字符串 "ecs_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006bbdc
// 地址：0x6bbdc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006bbdc(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_00029df8(0x18,"ecs_lib.c",0x6d);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020326(0x2a,100,0x41,"ecs_lib.c",0x70);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    uVar2 = FUN_0006bb68();
    puVar1[3] = uVar2;
    puVar1[1] = param_1;
    if (puVar1[1] == 0) {
      uVar2 = FUN_0006ee9c();
      puVar1[1] = uVar2;
    }
    if (puVar1[1] != 0) {
      uVar2 = FUN_0006eeb6(puVar1[1]);
      puVar1[3] = uVar2;
      if (puVar1[3] == 0) {
        FUN_00020326(0x2a,100,0x26,"ecs_lib.c",0x80);
        FUN_0003d1ec(puVar1[1]);
        FUN_0002a054(puVar1);
        return (undefined4 *)0x0;
      }
    }
    puVar1[2] = *(undefined4 *)(puVar1[3] + 0x10);
    FUN_000534d0(0xc,puVar1,puVar1 + 4);
  }
  return puVar1;
}
