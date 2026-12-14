// 功能：实现 CDDA_IF_Get_PowerOffResumeInfo：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CDDA_IF_Get_PowerOffResumeInfo
// 地址：0x14e2e
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int CDDA_IF_Get_PowerOffResumeInfo(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_1c = 0;
  local_20 = 0x3014;
  local_10 = 0;
  uStack_c = uStack_18;
  iVar1 = IPC_FunctionCall(0x15,&local_20,0x18);
  if (iVar1 < 0) {
    local_1c = -0x3b;
  }
  else if (local_1c == 0) {
    *param_1 = uStack_18;
    param_1[1] = uStack_14;
    param_1[2] = local_10;
    param_1[3] = uStack_c;
  }
  return local_1c;
}
