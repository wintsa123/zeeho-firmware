// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_dump，使用字符串 "[unknown ematch %d]"，并访问全局量 DAT_00051308，根据条件分支处理。
// 名称：FUN_0002a57c
// 地址：0x2a57c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002a57c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int extraout_r3;

  piVar2 = (int *)*param_1;
  do {
    if (param_1 == piVar2) {
      return;
    }
    iVar3 = (uint)*(ushort *)(piVar2 + -4) << 0x1d;
    if (iVar3 < 0) {
      nl_dump(param_2,&DAT_00051308);
      iVar3 = extraout_r3;
    }
    sVar1 = *(short *)((int)piVar2 + -0x12);
    if (sVar1 == 0) {
      nl_dump(param_2,&DAT_0005185c,0,iVar3,param_4);
      FUN_0002a57c(piVar2 + -2,param_2);
      nl_dump(param_2,")");
    }
    else if (piVar2[2] == 0) {
      nl_dump(param_2,"[unknown ematch %d]",sVar1,0,param_4);
    }
    else {
      pcVar4 = *(code **)(piVar2[2] + 0x14);
      if (pcVar4 == (code *)0x0) {
        nl_dump(param_2,"[data]",sVar1,0,param_4);
      }
      else {
        (*pcVar4)(piVar2 + -5,param_2);
      }
    }
    if ((*(ushort *)(piVar2 + -4) & 3) == 1) {
      nl_dump(param_2," AND ");
    }
    else {
      if ((*(ushort *)(piVar2 + -4) & 3) != 2) {
        return;
      }
      nl_dump(param_2,&DAT_00051330);
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
