// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00033de6，使用字符串 "PASN: Add authentication header. trans_seq=%u"，读写参数对象字段。
// 名称：FUN_00038134
// 地址：0x38134
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00038134(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 byte param_5,undefined2 param_6)

{
  undefined2 uVar1;
  undefined1 *puVar2;

  FUN_000337a0(2,"PASN: Add authentication header. trans_seq=%u",param_5);
  puVar2 = (undefined1 *)FUN_00033de6(param_1,0x1e);
  puVar2[1] = 0;
  *puVar2 = 0xb0;
  *(undefined4 *)(puVar2 + 4) = *param_4;
  *(undefined2 *)(puVar2 + 8) = *(undefined2 *)(param_4 + 1);
  *(undefined4 *)(puVar2 + 10) = *param_3;
  *(undefined2 *)(puVar2 + 0xe) = *(undefined2 *)(param_3 + 1);
  *(undefined4 *)(puVar2 + 0x10) = *param_2;
  uVar1 = *(undefined2 *)(param_2 + 1);
  puVar2[0x16] = 0;
  puVar2[0x17] = 0;
  *(undefined2 *)(puVar2 + 0x14) = uVar1;
  puVar2[0x18] = 7;
  puVar2[0x19] = 0;
  *(ushort *)(puVar2 + 0x1a) = (ushort)param_5;
  *(undefined2 *)(puVar2 + 0x1c) = param_6;
  return;
}
