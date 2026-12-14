// 功能：实现 ResourceRecordAnswersQuestion：处理相关业务逻辑；调用 LogMsgWithLevel、SameDomainName，使用字符串 "ResourceRecordAnswersQuestion: ERROR!! called…"，根据条件分支处理，读写参数对象字段。
// 名称：ResourceRecordAnswersQuestion
// 地址：0x152a5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ResourceRecordAnswersQuestion(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == -2 || iVar1 == -4) {
    LogMsgWithLevel(0,
                    "ResourceRecordAnswersQuestion: ERROR!! called with LocalOnly/P2P ResourceRecord %p, Question %p"
                    ,iVar1,*(undefined4 *)(param_2 + 0x118));
  }
  else {
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x24) != *(int *)(param_2 + 200)) {
        return false;
      }
    }
    else {
      iVar4 = *(int *)(param_2 + 0x118);
      if (iVar1 != iVar4 && (iVar4 != 0 && iVar4 != -2)) {
        return false;
      }
      if (*(short *)(param_2 + 0x132) != 0) {
        return false;
      }
    }
    uVar2 = (uint)*(ushort *)(param_1 + 2);
    if (uVar2 != 5) {
      uVar3 = (uint)*(ushort *)(param_2 + 0x234);
      if (uVar2 != uVar3 && uVar3 != 0xff) {
        bVar5 = uVar3 == 0xfe;
        if (uVar3 < 0xff) {
          bVar5 = uVar2 == 0x2f;
        }
        if (!bVar5) {
          return false;
        }
        if (((uint)*(byte *)(*(int *)(param_1 + 0x20) + (uint)(*(ushort *)(param_2 + 0x234) >> 3) +
                            4) & 0x80 >> (uVar3 & 7)) != 0) {
          return false;
        }
      }
    }
    if (*(short *)(param_1 + 4) == *(short *)(param_2 + 0x236) ||
        *(short *)(param_2 + 0x236) == 0xff) {
      if (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 4)) {
        iVar1 = SameDomainName(*(undefined4 *)(param_1 + 0x1c),param_2 + 0x134);
        return iVar1 != 0;
      }
      return false;
    }
  }
  return false;
}
