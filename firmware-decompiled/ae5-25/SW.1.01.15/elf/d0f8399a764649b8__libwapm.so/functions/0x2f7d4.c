// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：WebRtcAecm_InitEchoPathCore
// 地址：0x2f7d4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcAecm_InitEchoPathCore(int param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  memcpy(*(void **)(param_1 + 0x3e5c),param_2,0x82);
  memcpy(*(void **)(param_1 + 0x3e60),param_2,0x82);
  iVar1 = *(int *)(param_1 + 0x3e60);
  iVar2 = *(int *)(param_1 + 0x3e64);
  iVar3 = 0;
  do {
    *(int *)(iVar2 + iVar3 * 4) = (int)*(short *)(iVar1 + iVar3 * 2) << 0x10;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x41);
  *(undefined4 *)(param_1 + 0x4310) = 1000;
  *(undefined4 *)(param_1 + 0x4314) = 1000;
  *(undefined4 *)(param_1 + 0x4318) = 0x7fffffff;
  *(undefined2 *)(param_1 + 0x4330) = 0;
  return;
}
