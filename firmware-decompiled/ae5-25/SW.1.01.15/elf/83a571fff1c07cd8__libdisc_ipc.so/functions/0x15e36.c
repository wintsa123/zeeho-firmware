// 功能：实现 DVDVR_IF_Get_TitleDuration：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：DVDVR_IF_Get_TitleDuration
// 地址：0x15e36
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int DVDVR_IF_Get_TitleDuration(undefined1 param_1,undefined4 *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined1 uStack_14;
  undefined3 uStack_13;
  undefined4 local_10;
  undefined1 local_c;
  undefined3 uStack_b;

  local_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18 = 0;
  _uStack_14 = CONCAT31((int3)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
                              >> 8),param_1);
  _local_c = CONCAT31((int3)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc) >>
                            8),param_3);
  local_1c = 0x500e;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14);
  if (iVar1 < 0) {
    local_18 = -0x3b;
  }
  else if (local_18 == 0) {
    *param_2 = local_10;
  }
  return local_18;
}
