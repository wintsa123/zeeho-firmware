// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] PQ tool Read R gain==%d== "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e423da
// 地址：0x2e423da
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e423da(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_gp;

  if (*(char *)(param_1 + 6) == '\x01') {
    iVar1 = *(int *)(unaff_gp + -0x1ed4c);
  }
  else {
    iVar1 = *(int *)(unaff_gp + 0x7f8);
  }
  iVar1 = unaff_gp + iVar1 * 0x1c;
  uVar3 = *(undefined4 *)(iVar1 + 0x2042c);
  param_1[1] = *(undefined4 *)(iVar1 + 0x20430);
  uVar2 = *(undefined4 *)(iVar1 + 0x20434);
  *param_1 = uVar3;
  param_1[2] = uVar2;
  param_1[3] = *(undefined4 *)(iVar1 + 0x20438);
  uVar2 = *(undefined4 *)(iVar1 + 0x20440);
  param_1[4] = *(undefined4 *)(iVar1 + 0x2043c);
  param_1[5] = uVar2;
  FUN_ram_02e6869e("[Disp][%s:%d] PQ tool Read R gain==%d==\n","DRV_TCON_PQ_Tool_Read",0x226);
  FUN_ram_02e6869e("[Disp][%s:%d] PQ tool Read G gain==%d==\n","DRV_TCON_PQ_Tool_Read",0x227,
                   param_1[1]);
  FUN_ram_02e6869e("[Disp][%s:%d] PQ tool Read B gain==%d==\n","DRV_TCON_PQ_Tool_Read",0x228,
                   param_1[2]);
  FUN_ram_02e6869e("[Disp][%s:%d] PQ tool Read R offset==%d==\n","DRV_TCON_PQ_Tool_Read",0x229,
                   param_1[3]);
  FUN_ram_02e6869e("[Disp][%s:%d] PQ tool Read G offset==%d==\n","DRV_TCON_PQ_Tool_Read",0x22a,
                   param_1[4]);
  FUN_ram_02e6869e("[Disp][%s:%d] PQ tool Read B offset==%d==\n","DRV_TCON_PQ_Tool_Read",0x22b,
                   param_1[5]);
  return;
}
