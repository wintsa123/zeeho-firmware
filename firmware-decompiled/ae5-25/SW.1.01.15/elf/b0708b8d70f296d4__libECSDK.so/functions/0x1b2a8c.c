// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strcspn，使用字符串 "\x01\x02\x03\x04\x05\x06\a\b\t \v\f\r\x0e\x0f…"，根据条件分支处理，返回处理结果。
// 名称：FUN_001b2a8c
// 地址：0x1b2a8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b2a8c(char *param_1)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    sVar2 = strcspn(param_1,
                    "\x01\x02\x03\x04\x05\x06\a\b\t\n\v\f\r\x0e\x0f\x10\x11\x12\x13\x14\x15\x16\x17\x18\x19\x1a\x1b\x1c\x1d\x1e\x1f\x7f"
                   );
    if (sVar1 == sVar2) {
      uVar3 = 0;
    }
    else {
      uVar3 = 3;
    }
  }
  return uVar3;
}
