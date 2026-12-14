// 功能：实现 PE_ES_Control：处理相关业务逻辑；调用 memcpy、IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PE_ES_Control
// 地址：0x155f0
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_ES_Control(int param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  int iVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  size_t local_2c;
  undefined1 auStack_28 [32];

  local_38 = *(undefined4 *)(param_1 + 0x18);
  local_40 = 0x1007;
  local_3c = 0xff;
  local_34 = 0x38;
  uStack_30 = param_2;
  local_2c = param_4;
  if ((param_3 != (void *)0x0) && (0 < (int)param_4)) {
    memcpy(auStack_28,param_3,param_4);
  }
  iVar1 = IPC_FunctionCall(8,&local_40,0x38);
  if (iVar1 < 0) {
    local_3c = 0xffffffff;
  }
  return local_3c;
}
