// 功能：实现 WebRtcAecm_FetchFarFrame：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcAecm_FetchFarFrame
// 地址：0x30a34
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcAecm_FetchFarFrame(int param_1,int param_2,int param_3,int param_4)

{
  void *__dest;
  void *__src;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 4) - (param_4 - *(int *)(param_1 + 0xc));
  while( true ) {
    *(int *)(param_1 + 4) = iVar1;
    if (-1 < *(int *)(param_1 + 4)) break;
    iVar1 = *(int *)(param_1 + 4) + 0x100;
  }
  while (0xff < *(int *)(param_1 + 4)) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -0x100;
  }
  iVar3 = 0;
  *(int *)(param_1 + 0xc) = param_4;
  iVar1 = param_3;
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    __dest = (void *)(param_2 + iVar3 * 2);
    __src = (void *)(param_1 + 0x24 + iVar2 * 2);
    if (iVar2 + iVar1 < 0x101) break;
    iVar3 = 0x100 - iVar2;
    iVar1 = param_3 - iVar3;
    memcpy(__dest,__src,iVar3 * 2);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  memcpy(__dest,__src,iVar1 << 1);
  *(int *)(param_1 + 4) = iVar1 + *(int *)(param_1 + 4);
  return;
}
