// 功能：实现 PE_Get_Playback_Size_Info：检查条件或比较数据并返回判断结果；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PE_Get_Playback_Size_Info
// 地址：0x18b4c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_Get_Playback_Size_Info(undefined4 param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  *param_2 = 0;
  *param_3 = 0;
  local_28 = 0x28;
  local_38 = 0x3001;
  local_30 = param_1;
  iVar1 = IPC_FunctionCall(1,&local_38);
  if (iVar1 < 0) {
    local_34 = 0xffffffc8;
  }
  else {
    *(undefined4 *)param_2 = local_20;
    *(undefined4 *)((int)param_2 + 4) = uStack_1c;
    *(undefined4 *)param_3 = local_18;
    *(undefined4 *)((int)param_3 + 4) = uStack_14;
  }
  return local_34;
}
