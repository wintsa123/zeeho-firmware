// 功能：内部函数：作为内部辅助例程执行数据处理；调用 puts、arguments、write_cmd、FUN_00016d58，使用字符串 "Command needs one or two arguments (dst mac a…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00017da8
// 地址：0x17da8
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00017da8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_210 [516];

  if (param_2 == 0) {
    puts("Command needs one or two arguments (dst mac addr and optional home realm)");
  }
  else {
    iVar1 = write_cmd(auStack_210,0x200,"HS20_GET_NAI_HOME_REALM_LIST",param_2,param_3);
    if (-1 < iVar1) {
      uVar2 = FUN_00016d58(param_1,auStack_210,param_4);
      return uVar2;
    }
  }
  return 0xffffffff;
}
