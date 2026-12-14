// 功能：实现 _SOBJ_Notify：处理相关业务逻辑；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_SOBJ_Notify
// 地址：0x1ab7c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 _SOBJ_Notify(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_10 = *(undefined4 *)(param_1 + 0x14);
  local_20 = 0;
  local_24 = 0x102f;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(1,&local_24,0x1c);
  if (iVar1 < 0) {
    local_20 = 0xfffffff2;
  }
  return local_20;
}
