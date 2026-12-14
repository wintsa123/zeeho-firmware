// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ff6c、FUN_00040136、FUN_0002ce26，操作全局量 DAT_000e6490、DAT_000c0190，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002cf04
// 地址：0x2cf04
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0002cf04(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_1c [3];
  int local_10;
  int local_c;

  local_c = 0;
  local_1c[0] = param_1;
  if ((DAT_000e6490 != 0) && (local_10 = FUN_0003ff6c(DAT_000e6490,local_1c), -1 < local_10)) {
    local_c = FUN_00040136(DAT_000e6490,local_10);
  }
  if (local_c == 0) {
    local_c = FUN_0002ce26(local_1c,&DAT_000c0190,0x1d);
  }
  if (local_c != 0) {
    *param_2 = *(undefined4 *)(local_c + 4);
    *param_3 = *(undefined4 *)(local_c + 8);
  }
  return local_c != 0;
}
