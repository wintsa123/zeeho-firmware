// 功能：实现 WebRtc_MoveReadPtr：查询、读取或获取所需数据；调用 WebRtc_available_write、WebRtc_available_read，操作全局量 LAB_000373a2，根据条件分支处理，读写参数对象字段。
// 名称：WebRtc_MoveReadPtr
// 地址：0x3736c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtc_MoveReadPtr(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = WebRtc_available_write();
  iVar2 = WebRtc_available_read(param_1);
  iVar3 = param_1[2];
  if (param_2 <= iVar2) {
    iVar2 = param_2;
  }
  iVar4 = -iVar1;
  if (-iVar1 < iVar2) {
    iVar4 = iVar2;
  }
  iVar4 = *param_1 + iVar4;
  if (iVar3 < iVar4) {
    iVar3 = -iVar3;
    iVar2 = 0;
  }
  else {
    if (-1 < iVar4) goto LAB_000373a2;
    iVar2 = 1;
  }
  iVar4 = iVar4 + iVar3;
  param_1[4] = iVar2;
LAB_000373a2:
  *param_1 = iVar4;
  return;
}
