// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000404fc、FUN_0002b962，操作全局量 DAT_000e4c80、DAT_000be678，根据条件分支处理，返回处理结果。
// 名称：FUN_0002c720
// 地址：0x2c720
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c720(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  int local_c;

  local_2c = auStack_28;
  local_24 = param_1;
  if (DAT_000e4c80 != 0) {
    local_34 = 2;
    local_30 = auStack_28;
    local_c = FUN_000404fc(DAT_000e4c80,&local_34);
    if (local_c != 0) {
      return *(undefined4 *)(*(int *)(local_c + 4) + 8);
    }
  }
  piVar1 = (int *)FUN_0002b962(&local_2c,&DAT_000be678,0x376);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(&DAT_000b84f0 + *piVar1 * 0x18);
  }
  return uVar2;
}
