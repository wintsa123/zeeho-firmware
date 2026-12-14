// 功能：实现 DVD_IF_Get_AudioStreamAttribute：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：DVD_IF_Get_AudioStreamAttribute
// 地址：0x13f86
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int DVD_IF_Get_AudioStreamAttribute(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 0;
  local_10 = 0;
  local_24 = 0x2016;
  uStack_1c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_24,0x1c);
  if (iVar1 < 0) {
    local_20 = -0x3b;
  }
  else if (local_20 == 0) {
    *param_2 = uStack_18;
    param_2[1] = uStack_14;
    param_2[2] = local_10;
    param_2[3] = uStack_c;
  }
  return local_20;
}
