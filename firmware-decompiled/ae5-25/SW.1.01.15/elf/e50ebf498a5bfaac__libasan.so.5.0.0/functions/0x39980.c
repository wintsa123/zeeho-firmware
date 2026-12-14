// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038758、FUN_000e6ef0、FUN_000409e8、FUN_00038c44、FUN_00038fcc，使用字符串 "Address %p is located in the %s area. "，并访问全局量 DAT_0012d55c，根据条件分支处理。
// 名称：FUN_00039980
// 地址：0x39980
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00039980(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_f4;
  byte local_f0;
  undefined1 auStack_ec [24];
  undefined1 auStack_d4 [40];
  undefined4 local_ac;
  undefined1 auStack_a8 [128];
  undefined1 auStack_28 [16];
  undefined4 local_18;
  undefined1 local_14;

  iVar1 = FUN_00038758(param_1,&local_f4);
  if (iVar1 != 0) {
    FUN_000e6ef0("Address %p is located in the %s area.\n",local_f4,
                 *(undefined4 *)(&DAT_0012d55c + (uint)local_f0 * 4));
    return;
  }
  local_ac = param_1;
  iVar1 = FUN_000409e8(param_1,auStack_a8,auStack_28,4);
  local_14 = (undefined1)iVar1;
  local_18 = param_2;
  if (iVar1 == 0) {
    iVar1 = FUN_00038c44(param_1,param_2,auStack_ec);
    if (iVar1 != 0) {
      FUN_00038fcc(auStack_ec);
      return;
    }
    iVar1 = FUN_00038ae8(param_1,param_2,auStack_d4);
    if (iVar1 == 0) {
      FUN_000e6ef0(
                  "AddressSanitizer can not describe address in more detail (wild memory access suspected).\n"
                  );
      return;
    }
    FUN_000395ac(auStack_d4);
  }
  else {
    FUN_00038ccc(&local_ac,param_3);
  }
  return;
}
