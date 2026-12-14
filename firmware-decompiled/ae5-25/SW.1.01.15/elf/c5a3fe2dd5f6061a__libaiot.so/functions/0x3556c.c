// 功能：内部函数：作为内部辅助例程执行数据处理；调用 core_log2、core_log_hexdump、strlen、_core_mqtt_topic_compare、FUN_00034aa4，使用字符串 "pub: %.*s\r "，并访问全局量 DAT_00040f01，根据条件分支处理。
// 名称：FUN_0003556c
// 地址：0x3556c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_0003556c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,byte param_6)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  int **ppiVar5;
  int *piVar6;
  int ***pppiVar7;
  char *__s;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_5c;
  int ***local_58;
  int ***local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 uStack_48;
  undefined2 local_44;
  undefined2 uStack_42;
  undefined4 local_40;
  undefined4 uStack_3c;

  local_5c = param_3;
  core_log2(*param_1,0xfffffcf7,"pub: %.*s\r\n",&local_5c,param_2);
  core_log_hexdump(0xfffffcf6,0x3c,param_4,param_5);
  uStack_3c = param_5;
  bVar1 = false;
  local_4c = (uint)param_6;
  uStack_42 = 0;
  local_50 = 0;
  local_44 = (undefined2)param_3;
  local_58 = (int ***)&local_58;
  local_54 = (int ***)&local_58;
  uStack_48 = param_2;
  local_40 = param_4;
  (**(code **)(*param_1 + 0x30))(param_1[0x28]);
  for (piVar6 = (int *)param_1[0x2c]; piVar6 != param_1 + 0x2b; piVar6 = (int *)piVar6[1]) {
    __s = (char *)piVar6[-1];
    sVar2 = strlen(__s);
    iVar3 = _core_mqtt_topic_compare(__s,sVar2,uStack_48,local_44);
    if (iVar3 == 0) {
      iVar3 = 0;
      iVar9 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar10 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      iVar11 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      for (piVar8 = (int *)piVar6[3]; piVar6 + 2 != piVar8; piVar8 = (int *)piVar8[1]) {
        piVar4 = (int *)(**(code **)*param_1)(0x10,&DAT_00040f01);
        if (piVar4 != (int *)0x0) {
          *piVar4 = iVar3;
          piVar4[1] = iVar9;
          piVar4[2] = iVar10;
          piVar4[3] = iVar11;
          bVar1 = true;
          *piVar4 = piVar8[-2];
          piVar4[1] = piVar8[-1];
          piVar4[2] = (int)local_58;
          piVar4[3] = (int)&local_58;
          local_58[1] = (int **)(piVar4 + 2);
          local_58 = (int ***)(piVar4 + 2);
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x34))(param_1[0x28]);
  for (pppiVar7 = local_54; &local_58 != (int ****)pppiVar7; pppiVar7 = (int ***)pppiVar7[1]) {
    ppiVar5 = pppiVar7[-1];
    if (ppiVar5 == (int **)0x0) {
      ppiVar5 = (int **)param_1[0x44];
    }
    (*(code *)pppiVar7[-2])(param_1,&local_50,ppiVar5);
  }
  FUN_00034aa4(param_1,&local_58);
  if (((code *)param_1[0x31] != (code *)0x0) && (!bVar1)) {
    (*(code *)param_1[0x31])(param_1,&local_50,param_1[0x44]);
  }
  return;
}
