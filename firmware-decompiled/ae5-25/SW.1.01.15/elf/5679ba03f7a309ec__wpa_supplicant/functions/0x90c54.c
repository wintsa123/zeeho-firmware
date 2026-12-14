// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34，使用字符串 "AP-REJECTED-MAX-STA %02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00090c54
// 地址：0x90c54
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00090c54(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char *pcVar7;

  if (param_3 == 0) {
    uVar1 = param_2[5];
    pcVar7 = "AP-REJECTED-MAX-STA %02x:%02x:%02x:%02x:%02x:%02x";
    uVar2 = param_2[4];
    uVar3 = param_2[3];
    uVar4 = param_2[2];
    uVar5 = param_2[1];
    uVar6 = *param_2;
  }
  else {
    if (param_3 != 1) {
      return;
    }
    uVar1 = param_2[5];
    pcVar7 = "AP-REJECTED-BLOCKED-STA %02x:%02x:%02x:%02x:%02x:%02x";
    uVar2 = param_2[4];
    uVar3 = param_2[3];
    uVar4 = param_2[2];
    uVar5 = param_2[1];
    uVar6 = *param_2;
  }
  FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,pcVar7,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1);
  return;
}
