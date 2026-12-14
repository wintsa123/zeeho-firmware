// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00015254、recv、fprintf、__errno_location，使用字符串 "%s: fd=%d recv returned 0 "，并访问全局量 DAT_000271dc，根据条件分支处理。
// 名称：FUN_00015460
// 地址：0x15460
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_00015460(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_00015254(param_1,0,param_5);
  if (0 < iVar1) {
    iVar1 = recv(param_1,param_2,param_3,param_4);
    if (iVar1 == 0) {
      if (DAT_000271dc < 3) {
        iVar1 = -0x68;
      }
      else {
        fprintf(stderr,"%s: fd=%d recv returned 0\n","socket_receive_timeout",param_1);
        iVar1 = -0x68;
      }
    }
    else if (iVar1 < 0) {
      piVar2 = __errno_location();
      return -*piVar2;
    }
  }
  return iVar1;
}
