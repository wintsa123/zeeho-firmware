// 功能：功能未能确认；可见对 strcpy、__android_log_print 的调用。
// 名称：FUN_00011ce4
// 地址：0x11ce4
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00011ce4(char *param_1,size_t param_2)

{
  int iVar1;
  undefined4 local_4c;
  char acStack_48 [64];

  local_4c = 1;
  strcpy(acStack_48,param_1);
  __android_log_print(6,"p2pTool","msg:%s,len:%d\n",param_1,param_2);
  iVar1 = msgsnd(DAT_00026164,&local_4c,param_2,0x800);
  if (iVar1 == -1) {
    puts("p2p msgsnd failed");
  }
  printf("p2p msgsnd success:%s\n",param_1);
  return 0;
}
