// 功能：实现 CsrBtOpcGetHeaderReqHandler：查询、读取或获取所需数据；调用 FUN_00156e64、ObexUtilGetRequestEx、__stack_chk_fail，使用字符串 "text/x-vcard"，并访问全局量 LAB_001572a6，按多分支选择处理路径。
// 名称：CsrBtOpcGetHeaderReqHandler
// 地址：0x157230
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcGetHeaderReqHandler(int param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  switch(*(undefined1 *)(param_2 + 2)) {
  case 1:
    pcVar2 = "text/x-vcard";
    break;
  default:
    *(undefined1 *)(param_1 + 2) = 1;
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00156e64(param_1,0x40,0,0,0,0,0);
    uVar1 = 0;
    goto LAB_001572a6;
  case 3:
    pcVar2 = "text/x-vcalendar";
    break;
  case 5:
    pcVar2 = "text/x-vnote";
    break;
  case 6:
    pcVar2 = "text/x-vmessage";
  }
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(char *)(param_2 + 3) == '\0') {
    uVar1 = 0xff;
  }
  else {
    uVar1 = 1;
  }
  local_23 = 0;
  local_22 = 0;
  local_21 = 0;
  local_20 = 0;
  local_24 = 0xd;
  uVar1 = ObexUtilGetRequestEx
                    (*(undefined4 *)(param_1 + 0xc),&local_24,pcVar2,0,0,0,0,0,0,uVar1,0x156e65,0);
LAB_001572a6:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
