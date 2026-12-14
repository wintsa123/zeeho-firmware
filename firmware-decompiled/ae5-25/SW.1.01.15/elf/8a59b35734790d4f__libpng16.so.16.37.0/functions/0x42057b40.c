// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42057994、FUN_42057afc，根据条件分支处理。
// 名称：FUN_42057b40
// 地址：0x42057b40
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42057b40(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [24];

  if (-1 < param_4) {
    uVar1 = FUN_42057994(auStack_28,auStack_28 + 0x18);
    FUN_42057afc(param_1,param_2,uVar1);
    return;
  }
  puVar2 = (undefined1 *)FUN_42057994(auStack_28,auStack_28 + 0x18,param_3,-param_4);
  puVar3 = puVar2;
  if (auStack_28 < puVar2) {
    puVar3 = puVar2 + -1;
    puVar2[-1] = 0x2d;
  }
  FUN_42057afc(param_1,param_2,puVar3);
  return;
}
