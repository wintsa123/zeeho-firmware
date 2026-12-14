// 功能：实现 PE_TS_GetVideoDataInfo：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段。
// 名称：PE_TS_GetVideoDataInfo
// 地址：0x1a17c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PE_TS_GetVideoDataInfo
          (undefined4 param_1,undefined1 *param_2,undefined1 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_38 = 0;
  local_3c = 0x6010;
  local_28 = 0;
  local_2c = 0x2c;
  local_20 = 0;
  local_18 = 0;
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
    param_4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_4[3] = 0;
    param_4[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  }
  uStack_34 = param_1;
  uStack_1c = uStack_24;
  uStack_14 = uStack_24;
  iVar1 = IPC_FunctionCall(1,&local_3c,0x2c);
  if (iVar1 < 0) {
    local_38 = 0xffffffc8;
  }
  else {
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = (undefined1)local_28;
    }
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = local_28._1_1_;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = uStack_24;
      param_4[1] = local_20;
      param_4[2] = uStack_1c;
      param_4[4] = uStack_14;
      param_4[3] = local_18;
    }
  }
  return local_38;
}
