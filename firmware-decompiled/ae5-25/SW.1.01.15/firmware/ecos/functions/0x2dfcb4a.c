// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f3a0、FUN_ram_02d7f408、FUN_ram_02e6869e，使用字符串 "<PE>decode error!!!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dfcb4a
// 地址：0x2dfcb4a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfcb4a(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  int local_28;
  undefined1 auStack_24 [4];

  if (*(uint *)(param_1 + 0x744) < 0x14) {
    if (*(uint *)(param_1 + 0x734) < 0x14) {
      FUN_ram_02d7f3a0(*(undefined4 *)(param_1 + 0x6f8),&local_28,auStack_24);
      if (local_28 - 1U < 2) {
        *param_4 = 2;
        FUN_ram_02d7f408(*(undefined4 *)(param_1 + 0x6f8));
        return 0;
      }
      return 0;
    }
    *(undefined4 *)(param_1 + 0x734) = 0;
    pcVar1 = "<PE>decode error!!!!\n";
  }
  else {
    *(undefined4 *)(param_1 + 0x744) = 0;
    pcVar1 = "<PE>file error!!!!\n";
  }
  FUN_ram_02e6869e(pcVar1);
  if (param_3 == 0) {
    if ((*(uint *)(param_2 + 0x48) & 0x14) == 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
    *param_4 = uVar2;
  }
  return 0;
}
