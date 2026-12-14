// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000911a0
// 地址：0x911a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000911a0(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  code *pcVar2;
  int local_b4;
  undefined4 uStack_b0;
  undefined2 local_ac;
  undefined2 local_aa;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [136];

  uVar1 = 0;
  if (*(int *)(param_1 + 0x51c) != 0) {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x51c) + 0x194);
    if (pcVar2 == (code *)0x0) {
      uVar1 = 0;
    }
    else {
      memset(auStack_a0,0,0x88);
      local_b4 = param_1 + 0x11;
      local_a8 = param_5;
      local_a4 = param_6;
      uStack_b0 = param_2;
      local_ac = param_3;
      local_aa = param_4;
      uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x520),&local_b4);
    }
  }
  return uVar1;
}
