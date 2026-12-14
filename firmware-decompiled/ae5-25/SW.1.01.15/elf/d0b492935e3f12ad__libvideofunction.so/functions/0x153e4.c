// 功能：实现 PE_ES_Init：初始化、分配或创建对象并建立所需关联；调用 printf、EIPC_Init、puts、IPC_FunctionCall，使用字符串 "[fn_name]:[\x1b[33m%s\x1b[0m], [line]: \x1b[3…"，根据条件分支处理，返回处理结果。
// 名称：PE_ES_Init
// 地址：0x153e4
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_ES_Init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_1;
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  printf("[fn_name]:[\x1b[33m%s\x1b[0m], [line]: \x1b[33m%d\x1b[0m\n","PE_ES_Init",0x2c);
  local_18 = 0x1001;
  local_14 = 0xff;
  local_10 = 0;
  local_c = 0x10;
  iVar1 = EIPC_Init(0);
  if (iVar1 < 0) {
    puts("EIPC_Init failed");
  }
  else {
    iVar1 = IPC_FunctionCall(8,&local_18,local_c);
    if (-1 < iVar1) {
      return local_14;
    }
  }
  return 0xffffffff;
}
