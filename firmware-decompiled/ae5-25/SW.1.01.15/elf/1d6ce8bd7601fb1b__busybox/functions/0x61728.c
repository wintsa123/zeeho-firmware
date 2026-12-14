// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_000616d4，使用字符串 "can\'t add option 0x%02x"，并访问全局量 DAT_000a6653，根据条件分支处理。
// 名称：FUN_00061728
// 地址：0x61728
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00061728(undefined4 param_1,uint param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined1 local_10;
  undefined1 local_f;
  undefined2 local_e;
  undefined2 uStack_c;
  undefined2 uStack_a;

  pbVar1 = &DAT_000a6653;
  uStack_c = (undefined2)param_2;
  uStack_a = (undefined2)(param_2 >> 0x10);
  local_10 = (undefined1)param_1;
  local_f = (undefined1)((uint)param_1 >> 8);
  local_e = (undefined2)((uint)param_1 >> 0x10);
  while( true ) {
    if (pbVar1[1] == 0) {
      FUN_000974ac("can\'t add option 0x%02x");
      return;
    }
    if (pbVar1[1] == param_2) break;
    pbVar1 = pbVar1 + 2;
  }
  local_10 = (undefined1)param_2;
  local_e = (undefined2)param_3;
  uStack_c = (undefined2)((uint)param_3 >> 0x10);
  local_f = (&DAT_000a669d)[*pbVar1 & 0xf];
  FUN_000616d4(param_1,&local_10);
  return;
}
