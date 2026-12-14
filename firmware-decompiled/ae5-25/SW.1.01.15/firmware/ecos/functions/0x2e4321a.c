// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e36660、FUN_ram_02e6869e、FUN_ram_02e3e164，使用字符串 "[Disp][%s:%d] output_%d is in power-off state…"，并访问全局量 LAB_ram_02e432da，根据条件分支处理。
// 名称：FUN_ram_02e4321a
// 地址：0x2e4321a
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e4321a(uint param_1,int param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_2 == 7) {
    uVar3 = 2;
  }
  else if (param_2 == 8) {
    iVar2 = 0;
    if ((param_1 & 1) == 0) goto LAB_ram_02e432da;
    uVar3 = 4;
  }
  else {
    iVar2 = 0;
    if ((param_1 & 3) == 0) goto LAB_ram_02e432da;
    uVar3 = 0;
  }
  iVar1 = FUN_ram_02e36660(0);
  iVar2 = 0;
  if (iVar1 != 1) {
    FUN_ram_02e6869e("[Disp][%s:%d] output_%d is in power-off state\n","MID_DISP_SetDispWin",0x35c,0
                    );
    iVar2 = 9;
  }
  iVar1 = FUN_ram_02e3e164(0,3,CONCAT22(param_4,param_3),CONCAT22(param_6,param_5),uVar3);
  FUN_ram_02e6869e("[MID_DISP_SetDispWin] %d %d %d %d %d\n",3,param_6,param_5,param_3,param_4);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] vpp_%d setting output_mode is failure\n","MID_DISP_SetDispWin",
                     0x36c,0);
    iVar2 = iVar2 + 1;
  }
LAB_ram_02e432da:
  return iVar2 != 0;
}
