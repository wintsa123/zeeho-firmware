// 功能：实现 DVDVR_IF_Get_AudioStreamAttribute：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：DVDVR_IF_Get_AudioStreamAttribute
// 地址：0x15fc6
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int DVDVR_IF_Get_AudioStreamAttribute(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_38;
  int local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34 = 0;
  local_1c = 0;
  local_38 = 0x5014;
  local_24 = 0;
  uStack_18 = 0;
  uStack_30 = param_1;
  uStack_14 = uStack_20;
  iVar1 = IPC_FunctionCall(0x15,&local_38,0x28);
  if (iVar1 < 0) {
    local_34 = -0x3b;
  }
  else if (local_34 == 0) {
    *param_2 = local_2c;
    param_2[1] = uStack_28;
    param_2[2] = local_24;
    param_2[3] = uStack_20;
    param_2[4] = local_1c;
    param_2[5] = uStack_18;
    param_2[6] = uStack_14;
  }
  return local_34;
}
