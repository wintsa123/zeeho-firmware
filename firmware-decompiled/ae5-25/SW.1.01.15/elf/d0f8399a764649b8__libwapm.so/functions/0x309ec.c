// 功能：实现 WebRtcAecm_BufferFarFrame：处理相关业务逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcAecm_BufferFarFrame
// 地址：0x309ec
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcAecm_BufferFarFrame(int *param_1,int param_2,int param_3)

{
  void *__dest;
  void *__src;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = param_3;
  while( true ) {
    iVar1 = *param_1;
    __src = (void *)(param_2 + iVar2 * 2);
    __dest = (void *)((int)param_1 + iVar1 * 2 + 0x24);
    if (iVar1 + iVar3 < 0x101) break;
    iVar2 = 0x100 - iVar1;
    iVar3 = param_3 - iVar2;
    memcpy(__dest,__src,iVar2 * 2);
    *param_1 = 0;
  }
  memcpy(__dest,__src,iVar3 << 1);
  *param_1 = iVar3 + *param_1;
  return;
}
