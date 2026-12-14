// 功能：实现 LocalOnlyRecordAnswersQuestion：处理相关业务逻辑；调用 LogMsgWithLevel、SameDomainName，使用字符串 "LocalOnlyRecordAnswersQuestion: ERROR!! calle…"，根据条件分支处理，读写参数对象字段。
// 名称：LocalOnlyRecordAnswersQuestion
// 地址：0x152b20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool LocalOnlyRecordAnswersQuestion(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if (*(uint *)(param_1 + 0x78) < 2) {
    LogMsgWithLevel(0,
                    "LocalOnlyRecordAnswersQuestion: ERROR!! called with regular AuthRecordAny %##s"
                    ,*(undefined4 *)(param_1 + 0x20));
    return false;
  }
  if ((*(int *)(param_1 + 0x1c) == 0) ||
     (((iVar1 = *(int *)(param_2 + 0x118), iVar1 == -3 || (iVar1 == 0 || iVar1 == -2) ||
       (*(int *)(param_1 + 0x1c) == iVar1)) &&
      ((*(uint *)(param_1 + 0x78) == 2 || (*(short *)(param_2 + 0x132) == 0)))))) {
    uVar3 = (uint)*(ushort *)(param_1 + 6);
    if (uVar3 != 5) {
      uVar2 = (uint)*(ushort *)(param_2 + 0x234);
      if (uVar2 != 0xff && uVar3 != uVar2) {
        bVar4 = uVar2 == 0xfe;
        if (uVar2 < 0xff) {
          bVar4 = uVar3 == 0x2f;
        }
        if (!bVar4) {
          return false;
        }
        if (((uint)*(byte *)(*(int *)(param_1 + 0x24) + (uint)(*(ushort *)(param_2 + 0x234) >> 3) +
                            4) & 0x80 >> (uVar2 & 7)) != 0) {
          return false;
        }
      }
    }
    if ((*(short *)(param_1 + 8) == *(short *)(param_2 + 0x236) ||
         *(short *)(param_2 + 0x236) == 0xff) && (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 4))
       ) {
      iVar1 = SameDomainName(*(undefined4 *)(param_1 + 0x20),param_2 + 0x134);
      return iVar1 != 0;
    }
  }
  return false;
}
