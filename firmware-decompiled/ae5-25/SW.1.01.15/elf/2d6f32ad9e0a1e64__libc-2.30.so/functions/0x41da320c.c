// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e2f064，使用字符串 "0123456789abcdefghijklmnopqrstuvwxyz"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41da320c
// 地址：0x41da320c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

byte * FUN_41da320c(uint param_1,byte *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  undefined8 uVar5;

  if (param_4 == 0) {
    pcVar3 = "0123456789abcdefghijklmnopqrstuvwxyz";
  }
  else {
    pcVar3 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  }
  if (param_3 == 10) {
    do {
      param_2 = param_2 + -1;
      *param_2 = pcVar3[param_1 % 10];
      bVar4 = 9 < param_1;
      param_1 = param_1 / 10;
    } while (bVar4);
    return param_2;
  }
  if (param_3 == 0x10) {
    do {
      param_2 = param_2 + -1;
      *param_2 = pcVar3[param_1 & 0xf];
      bVar4 = 0xf < param_1;
      param_1 = param_1 >> 4;
    } while (bVar4);
  }
  else {
    uVar1 = param_3;
    uVar2 = param_4;
    if (param_3 == 8) {
      do {
        param_2 = param_2 + -1;
        *param_2 = pcVar3[param_1 & 7];
        bVar4 = 7 < param_1;
        param_1 = param_1 >> 3;
      } while (bVar4);
    }
    else {
      do {
        uVar5 = FUN_41e2f064(param_1,param_3,uVar1,uVar2,param_4);
        bVar4 = param_3 <= param_1;
        uVar1 = (uint)(byte)pcVar3[(int)((ulonglong)uVar5 >> 0x20)];
        param_2 = param_2 + -1;
        *param_2 = pcVar3[(int)((ulonglong)uVar5 >> 0x20)];
        uVar2 = param_1;
        param_1 = (uint)uVar5;
      } while (bVar4);
    }
  }
  return param_2;
}
