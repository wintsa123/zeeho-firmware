// 功能：功能未能确认；检查条件 param_2 == 10。
// 名称：FUN_000a65e8
// 地址：0xa65e8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000a65e8(undefined4 param_1,int param_2)

{
  char *local_c;

  if (param_2 == 10) {
    local_c = "ENCRYPTED";
  }
  else if (param_2 == 0x1e) {
    local_c = "MIC-CLEAR";
  }
  else if (param_2 == 0x14) {
    local_c = "MIC-ONLY";
  }
  else {
    local_c = "BAD-TYPE";
  }
  FUN_0003d77c(param_1,"Proc-Type: 4,",0x400);
  FUN_0003d77c(param_1,local_c,0x400);
  FUN_0003d77c(param_1,&DAT_000d12ec,0x400);
  return;
}
