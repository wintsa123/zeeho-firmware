// 功能：实现 MakeNegativeCacheRecord：处理相关业务逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel，使用字符串 "MakeNegativeCacheRecord: m->rec appears to be…"，根据条件分支处理，读写参数对象字段。
// 名称：MakeNegativeCacheRecord
// 地址：0x15b6e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void MakeNegativeCacheRecord
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5,
               undefined2 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;

  if ((param_2 == param_1 + 0x7c5c) && (*(char *)(param_1 + 0x7c60) != '\0')) {
    uVar1 = GetRRDisplayString_rdb(param_1 + 0x7c60,*(int *)(param_1 + 0x7c80) + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"MakeNegativeCacheRecord: m->rec appears to be already in use for %s",uVar1);
  }
  *(undefined4 *)(param_2 + 0x20) = param_3;
  *(undefined4 *)(param_2 + 0x1c) = param_8;
  *(undefined4 *)(param_2 + 0x28) = param_9;
  *(undefined2 *)(param_2 + 6) = param_5;
  *(undefined2 *)(param_2 + 8) = param_6;
  *(undefined4 *)(param_2 + 0xc) = param_7;
  *(undefined4 *)(param_2 + 0x14) = param_4;
  *(undefined1 *)(param_2 + 4) = 0xf0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined2 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(int *)(param_2 + 0x24) = param_2 + 0x50;
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0xdc);
  uVar1 = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x3c) = uVar1;
  return;
}
