// 功能：功能未能确认；可见对 strlen、strcpy 的调用。
// 名称：socket_make_sockaddr_un
// 地址：0x421838e4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 socket_make_sockaddr_un(char *param_1,int param_2,undefined2 *param_3,int *param_4)

{
  size_t sVar1;
  char *pcVar2;

  memset(param_3,0,0x6e);
  if (param_2 == 1) {
    sVar1 = strlen(param_1);
    sVar1 = sVar1 + 0xc;
    if (0x6b < sVar1) {
      return 0xffffffff;
    }
    pcVar2 = "/dev/socket/";
  }
  else {
    if (param_2 == 2) {
      sVar1 = strlen(param_1);
      if (0x6b < sVar1) {
        return 0xffffffff;
      }
      strcpy((char *)(param_3 + 1),param_1);
      goto LAB_42183920;
    }
    if (param_2 != 0) {
      return 0xffffffff;
    }
    sVar1 = strlen(param_1);
    sVar1 = sVar1 + 5;
    if (0x6b < sVar1) {
      return 0xffffffff;
    }
    pcVar2 = "/tmp/";
  }
  pcVar2 = strcpy((char *)(param_3 + 1),pcVar2);
  strcat(pcVar2,param_1);
LAB_42183920:
  *param_3 = 1;
  *param_4 = sVar1 + 3;
  return 0;
}
