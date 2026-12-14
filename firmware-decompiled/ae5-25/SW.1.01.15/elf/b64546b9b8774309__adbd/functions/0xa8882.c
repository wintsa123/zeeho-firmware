// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_0002a054，使用字符串 "bf_buff.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a8882
// 地址：0xa8882
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8882(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_00029df8(0x20,"bf_buff.c",0x61);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00029df8(0x1000,"bf_buff.c",99);
    puVar1[2] = uVar2;
    if (puVar1[2] == 0) {
      FUN_0002a054(puVar1);
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00029df8(0x1000,"bf_buff.c",0x65);
      puVar1[5] = uVar2;
      if (puVar1[5] == 0) {
        FUN_0002a054(puVar1[2]);
        FUN_0002a054(puVar1);
        uVar2 = 0;
      }
      else {
        *puVar1 = 0x1000;
        puVar1[1] = 0x1000;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        *(undefined4 *)(param_1 + 0xc) = 1;
        *(undefined4 **)(param_1 + 0x20) = puVar1;
        *(undefined4 *)(param_1 + 0x14) = 0;
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
