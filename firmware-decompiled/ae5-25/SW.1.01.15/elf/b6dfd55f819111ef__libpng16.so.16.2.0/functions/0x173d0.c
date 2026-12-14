// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001724a、FUN_0001738c，根据条件分支处理。
// 名称：FUN_000173d0
// 地址：0x173d0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000173d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [4];

  puVar1 = (undefined1 *)
           FUN_0001724a(auStack_30,auStack_18,param_3,
                        (param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f));
  puVar2 = puVar1;
  if (((int)param_4 < 0) && (auStack_30 < puVar1)) {
    puVar2 = puVar1 + -1;
    puVar1[-1] = 0x2d;
  }
  FUN_0001738c(param_1,param_2,puVar2);
  return;
}
