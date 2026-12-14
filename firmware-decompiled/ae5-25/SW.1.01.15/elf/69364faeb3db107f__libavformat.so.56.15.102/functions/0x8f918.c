// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008bcc0、FUN_0008ec04、av_log，使用字符串 "method %s failed: %d%s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008f918
// 地址：0x8f918
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0008f918(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0xc);
  bVar2 = 0;
  iVar5 = *(int *)(iVar6 + 0x2fc);
  do {
    iVar3 = FUN_0008bcc0(param_1,param_2,param_3,param_4,param_7,param_8);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_0008ec04(param_1,param_5,param_6,0,param_2);
    bVar1 = (bool)(bVar2 ^ 1);
    bVar2 = 1;
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar4 = *(uint *)(param_5 + 4);
    if (uVar4 != 0x191) {
      if (uVar4 < 0x191) {
        return 0;
      }
      break;
    }
    if ((iVar5 != 0) && (*(int *)(iVar6 + 0x658) == 0)) break;
    iVar5 = *(int *)(iVar6 + 0x2fc);
    if (iVar5 == 0) {
      bVar1 = false;
    }
  } while (bVar1);
  av_log(param_1,0x10,"method %s failed: %d%s\n",param_2,uVar4,param_5 + 0x19ac);
  av_log(param_1,0x30,"%s\n",iVar6 + 0x65c);
  return 0;
}
