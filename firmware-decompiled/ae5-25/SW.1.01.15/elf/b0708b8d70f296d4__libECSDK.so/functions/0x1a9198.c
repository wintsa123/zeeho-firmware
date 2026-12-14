// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019655c、strlen、FUN_00195738、FUN_001a911c，操作全局量 DAT_002d0d6c、DAT_002d0d74，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a9198
// 地址：0x1a9198
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a9198(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  size_t sVar2;
  char acStack_824 [2044];
  undefined1 uStack_28;
  undefined1 auStack_27 [11];
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (param_1 == 0) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xa6f) << 0x1e)) {
    return;
  }
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = FUN_0019655c(acStack_824,0x801,param_2,&uStack_8,&uStack_8);
  if (0x800 < uVar1) {
    sVar2 = strlen(param_2);
    if (param_2[sVar2 - 1] == '\n') {
      FUN_00195738(&uStack_28,5,&DAT_002d0d6c);
    }
    else {
      FUN_00195738(auStack_27,4,&DAT_002d0d74);
    }
  }
  sVar2 = strlen(acStack_824);
  FUN_001a911c(param_1,0,acStack_824,sVar2);
  return;
}
