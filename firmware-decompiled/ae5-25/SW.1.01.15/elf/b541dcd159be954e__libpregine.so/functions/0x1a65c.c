// 功能：内部函数：作为内部辅助例程执行数据处理；调用 Msg、__android_log_print，使用字符串 "[SOBJ ERR] Msg(%d) : The SOBJ Instance is err…"，按多分支选择处理路径。
// 名称：FUN_0001a65c
// 地址：0x1a65c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void FUN_0001a65c(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    return;
  case 0xfffffffa:
    param_1 = 0xfffffffa;
    pcVar1 = "[SOBJ ERR] Msg(%d) : The SOBJ Instance is err\n";
    break;
  case 0xfffffffb:
    param_1 = 0xfffffffb;
    pcVar1 = "[SOBJ ERR] Msg(%d) : Allocate ERR\n";
    break;
  case 0xfffffffc:
    param_1 = 0xfffffffc;
    pcVar1 = "[SOBJ ERR] Msg(%d) : Invalid CMD\n";
    break;
  case 0xfffffffd:
    param_1 = 0xfffffffd;
    pcVar1 = "[SOBJ ERR] Msg(%d) : Seek Fail\n";
    break;
  case 0xfffffffe:
    param_1 = 0xfffffffe;
    pcVar1 = "[SOBJ ERR] Msg(%d) : Close Source Fail\n";
    break;
  case 0xffffffff:
    param_1 = 0xffffffff;
    pcVar1 = "[SOBJ ERR] Msg(%d) : Open Source Fail\n";
    break;
  default:
    pcVar1 = "[SOBJ ERR] Msg(%d) : Other Errs\n";
  }
  __android_log_print(5,"StreamObject",pcVar1,param_1);
  return;
}
