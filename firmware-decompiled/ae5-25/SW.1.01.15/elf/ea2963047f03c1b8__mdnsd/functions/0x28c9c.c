// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032344、FUN_00031a66、FUN_00033c5c、FUN_0003cd9c，使用字符串 "ERROR: putLLQ - putQuestion"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028c9c
// 地址：0x28c9c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00028c9c(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_39c [4];
  undefined1 auStack_398 [4];
  undefined2 local_394;
  undefined4 local_38c;
  int local_378;

  iVar1 = FUN_00032344(param_1,param_2,param_1 + 0x22f8,param_3 + 0x170,
                       *(undefined2 *)(param_3 + 0x270),*(undefined2 *)(param_3 + 0x272));
  if (iVar1 == 0) {
    pcVar3 = "ERROR: putLLQ - putQuestion";
  }
  else {
    FUN_00031a66(auStack_39c,0,0,0x29,0x1194,0x20,0,0,0);
    puVar7 = param_4 + 4;
    local_394 = 0x5a0;
    local_38c = 0x180018;
    *(undefined1 *)(local_378 + 4) = 1;
    *(undefined1 *)(local_378 + 5) = 0;
    puVar5 = (undefined4 *)(local_378 + 8);
    do {
      puVar6 = puVar5 + 2;
      uVar2 = *param_4;
      uVar4 = param_4[1];
      param_4 = param_4 + 2;
      *puVar5 = uVar2;
      puVar5[1] = uVar4;
      puVar5 = puVar6;
    } while (param_4 != puVar7);
    *puVar6 = *param_4;
    iVar1 = FUN_00033c5c(param_1,iVar1,param_1 + 10,auStack_398,0,param_1 + 0x22f8);
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar3 = "ERROR: putLLQ - PutResourceRecordTTLJumbo";
  }
  FUN_0003cd9c(0,pcVar3);
  return 0;
}
