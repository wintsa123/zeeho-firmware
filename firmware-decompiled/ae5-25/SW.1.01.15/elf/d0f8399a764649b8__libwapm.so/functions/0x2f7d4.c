// 功能：实现 WebRtcAecm_InitEchoPathCore：初始化、分配或创建对象并建立所需关联；调用 memcpy，包含循环遍历，读写参数对象字段。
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
