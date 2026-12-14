// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099d3c、FUN_000595a8。
// 名称：FUN_0005ce98
// 地址：0x5ce98
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0005ce98(undefined4 param_1,int param_2)

{
  undefined4 local_ac4;
  undefined4 uStack_ac0;
  undefined1 auStack_abc [28];
  undefined4 local_aa0;
  undefined1 auStack_a9c [2712];

  FUN_00099d3c(auStack_abc,param_1,0x10000000,param_2 << 3);
  local_ac4 = 0;
  uStack_ac0 = 0;
  local_aa0 = 0;
  FUN_000595a8(auStack_a9c,&local_ac4,0,2,0);
  return;
}
