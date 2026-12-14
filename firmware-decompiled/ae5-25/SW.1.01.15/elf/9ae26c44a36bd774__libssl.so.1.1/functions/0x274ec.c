// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048，使用字符串 "ssl/record/ssl3_record.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000274ec
// 地址：0x274ec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000274ec(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0x474) + 0x13c);
    if ((uVar3 == 0) &&
       ((*(int *)(param_1 + 0x478) == 0 ||
        (uVar3 = *(uint *)(*(int *)(param_1 + 0x478) + 0x13c), uVar3 == 0)))) {
      FUN_00042048(param_1,0x50,0x214,0x44,"ssl/record/ssl3_record.c",0x75);
      return 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x598) == 2) {
      uVar3 = *(uint *)(*(int *)(param_1 + 0x474) + 0x13c);
      if (*(uint *)(param_1 + 0xf3c) <= uVar3) {
        uVar3 = *(uint *)(param_1 + 0xf3c);
      }
    }
    else {
      uVar3 = *(uint *)(param_1 + 0xf3c);
    }
    if (uVar3 == 0) {
      if (param_4 == 0) {
        uVar1 = 10;
      }
      else {
        uVar1 = 0x50;
      }
      FUN_00042048(param_1,uVar1,0x214,0xa4,"ssl/record/ssl3_record.c",0x85);
      return 0;
    }
  }
  uVar2 = param_2 + *(int *)(param_1 + 0xf40);
  if (uVar2 <= uVar3 + param_3) {
    *(uint *)(param_1 + 0xf40) = uVar2;
    return 1;
  }
  if (param_4 == 0) {
    uVar1 = 10;
  }
  else {
    uVar1 = 0x50;
  }
  FUN_00042048(param_1,uVar1,0x214,0xa4,"ssl/record/ssl3_record.c",0x8e);
  return 0;
}
