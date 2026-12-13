// 功能：创建 Socket。
// 名称：createSocket
// 地址：0x171fcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * createSocket(char *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  size_t __n;

  ecLog(1,2,"INFO","[Socket]createSocket begin",param_4);
  puVar1 = calloc(1,0x68);
  __n = strlen(param_1);
  strncpy((char *)(puVar1 + 10),param_1,__n);
  puVar1[0x14] = 0xffffffff;
  puVar1[0x13] = 9;
  *(undefined1 *)(puVar1 + 0x17) = 0;
  puVar1[0x18] = 0;
  *(undefined1 *)((int)puVar1 + 0x5d) = 0;
  puVar1[0x19] = 0;
  puVar1[0x12] = param_2;
  puVar1[0x15] = 0;
  puVar1[0x16] = 0;
  *puVar1 = open_;
  puVar1[1] = close_;
  puVar1[2] = startSelect;
  puVar1[3] = stopSelect;
  puVar1[4] = recv_;
  puVar1[5] = send_;
  puVar1[6] = onDisconnect;
  puVar1[7] = getName;
  puVar1[8] = setTimeoutCnt;
  *(undefined1 *)((int)puVar1 + 0x5e) = param_3;
  puVar1[9] = getTimeoutCnt;
  ecLog(1,2,"INFO","[Socket]createSocket end");
  return puVar1;
}
