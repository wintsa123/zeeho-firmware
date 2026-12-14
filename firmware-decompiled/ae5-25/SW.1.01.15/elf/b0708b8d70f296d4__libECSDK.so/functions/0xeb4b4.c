// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a5910、FUN_001ad830、FUN_001a63d4、FUN_001a6544，使用字符串 "Expect"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000eb4b4
// 地址：0xeb4b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_000eb4b4(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int extraout_r2;
  undefined4 local_c;

  *(byte *)(param_1 + 0xe65) = *(byte *)(param_1 + 0xe65) & 0xfe;
  if (((*(int *)(param_1 + 0xde8) == 10) ||
      (local_c = param_3,
      iVar2 = FUN_001a5910(*(undefined4 *)(param_1 + 0x800),param_2 + 0x184,param_2), iVar2 == 0))
     || (0x13 < *(int *)(extraout_r2 + 0x184))) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_001ad830(extraout_r2,"Expect");
    if (iVar2 == 0) {
      iVar2 = FUN_001a63d4(&local_c,"Expect: 100-continue\r\n");
      if (iVar2 == 0) {
        *(byte *)(param_1 + 0xe65) = *(byte *)(param_1 + 0xe65) | 1;
      }
    }
    else {
      bVar1 = FUN_001a6544(iVar2,"Expect:","100-continue");
      iVar2 = 0;
      *(byte *)(param_1 + 0xe65) = *(byte *)(param_1 + 0xe65) & 0xfe | bVar1 & 1;
    }
  }
  return iVar2;
}
