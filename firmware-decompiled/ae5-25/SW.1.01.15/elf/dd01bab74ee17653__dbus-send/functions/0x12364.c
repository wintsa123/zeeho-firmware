// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、fprintf、exit，使用字符串 "string"，并访问全局量 DAT_00023114，根据条件分支处理。
// 名称：FUN_00012364
// 地址：0x12364
// 组件：dbus-send
// 反编译器：Ghidra 12.2

undefined4 FUN_00012364(char *param_1)

{
  int iVar1;

  iVar1 = strcmp(param_1,"string");
  if (iVar1 == 0) {
    return 0x73;
  }
  iVar1 = strcmp(param_1,"int16");
  if (iVar1 == 0) {
    return 0x6e;
  }
  iVar1 = strcmp(param_1,"uint16");
  if (iVar1 == 0) {
    return 0x71;
  }
  iVar1 = strcmp(param_1,"int32");
  if (iVar1 == 0) {
    return 0x69;
  }
  iVar1 = strcmp(param_1,"uint32");
  if (iVar1 == 0) {
    return 0x75;
  }
  iVar1 = strcmp(param_1,"int64");
  if (iVar1 == 0) {
    return 0x78;
  }
  iVar1 = strcmp(param_1,"uint64");
  if (iVar1 == 0) {
    return 0x74;
  }
  iVar1 = strcmp(param_1,"double");
  if (iVar1 == 0) {
    return 100;
  }
  iVar1 = strcmp(param_1,"byte");
  if (iVar1 == 0) {
    return 0x79;
  }
  iVar1 = strcmp(param_1,"boolean");
  if (iVar1 == 0) {
    return 0x62;
  }
  iVar1 = strcmp(param_1,"objpath");
  if (iVar1 != 0) {
    fprintf(stderr,"%s: Unknown type \"%s\"\n",DAT_00023114,param_1);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  return 0x6f;
}
