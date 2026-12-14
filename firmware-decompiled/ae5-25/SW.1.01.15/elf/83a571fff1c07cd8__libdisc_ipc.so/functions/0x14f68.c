// 功能：实现 CDDA_IF_GetTrkTextInfo：查询、读取或获取所需数据；调用 memset、IPC_FunctionCall、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：CDDA_IF_GetTrkTextInfo
// 地址：0x14f68
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int CDDA_IF_GetTrkTextInfo
              (undefined4 param_1,undefined4 param_2,void *param_3,undefined4 param_4,
              size_t *param_5,undefined1 *param_6)

{
  int iVar1;
  undefined4 local_134;
  int local_130;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  size_t local_120;
  undefined1 local_11c;
  undefined1 auStack_11b [259];

  memset(&local_134,0,0x11c);
  local_134 = 0x3018;
  local_12c = param_1;
  uStack_128 = param_2;
  local_124 = param_4;
  iVar1 = IPC_FunctionCall(0x15,&local_134,0x11c);
  if (iVar1 < 0) {
    local_130 = -0x3b;
  }
  else if (local_130 == 0) {
    memcpy(param_3,auStack_11b,local_120);
    *param_5 = local_120;
    *param_6 = local_11c;
  }
  return local_130;
}
