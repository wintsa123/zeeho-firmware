// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_0003da40、FUN_00030fde，使用字符串 "AnyTypeRecordAnswersQuestion: ERROR!! called …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031ee8
// 地址：0x31ee8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00031ee8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0x18);
  if (((iVar3 == -2) || (iVar3 == -4)) || (iVar3 == -6)) {
    FUN_0003cd9c(0,
                 "AnyTypeRecordAnswersQuestion: ERROR!! called with LocalOnly ResourceRecord %p, Question %p"
                 ,iVar3,*(undefined4 *)(param_2 + 0x150));
  }
  else {
    if (iVar3 == 0) {
      sVar2 = 0;
      if (*(int *)(param_1 + 0x24) != 0) {
        sVar2 = *(short *)(*(int *)(param_1 + 0x24) + 0x136);
      }
      sVar4 = 0;
      if (*(int *)(param_2 + 0xdc) != 0) {
        sVar4 = *(short *)(*(int *)(param_2 + 0xdc) + 0x136);
      }
      if (sVar2 != sVar4) {
        return 0;
      }
    }
    else {
      iVar5 = *(int *)(param_2 + 0x150);
      if (((iVar5 != 0) && (iVar5 != -2)) && (iVar3 != iVar5)) {
        return 0;
      }
      if (*(short *)(param_2 + 0x16e) != 0) {
        return 0;
      }
    }
    sVar2 = *(short *)(param_2 + 0x272);
    if (((*(short *)(param_1 + 4) == sVar2) || (sVar2 == 0xff)) &&
       (iVar3 = FUN_0003da40(param_1,param_2,*(short *)(param_1 + 4),sVar2,param_4), iVar3 != 0)) {
      if (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 4)) {
        iVar3 = FUN_00030fde(*(undefined4 *)(param_1 + 0x1c),param_2 + 0x170);
        uVar1 = 0;
        if (iVar3 != 0) {
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
  }
  return 0;
}
