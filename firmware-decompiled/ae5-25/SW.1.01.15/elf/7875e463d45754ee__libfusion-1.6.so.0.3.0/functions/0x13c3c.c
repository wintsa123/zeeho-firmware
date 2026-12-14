// 功能：实现 fusion_call_execute3：解析输入并执行相应处理流程；调用 direct_thread_self、_fusion_event_dispatcher_process，根据条件分支处理，读写参数对象字段。
// 名称：fusion_call_execute3
// 地址：0x13c3c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
fusion_call_execute3
          (int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  int local_4c;
  int iStack_48;
  uint local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  pcVar3 = (code *)param_1[4];
  if (pcVar3 == (code *)0x0) {
    return 0x192fa3bd;
  }
  local_5c = &local_54;
  if ((int)param_2 < 0) {
    iVar2 = direct_thread_self();
    if (*(int *)(*(int *)(*param_1 + 0x580) + 0x23c) != iVar2) {
      local_4c = param_1[4];
      iStack_48 = param_1[5];
      local_38 = param_5;
      local_24 = 0;
      local_54 = 0;
      uStack_50 = 0;
      local_30 = param_6;
      local_34 = 0;
      local_28 = 0;
      local_2c = param_7;
      local_44 = param_2;
      local_40 = param_3;
      uStack_3c = param_4;
      uVar1 = _fusion_event_dispatcher_process(*(int *)(*param_1 + 0x580),&local_54,&local_5c);
      if (((uint)(param_8 != (undefined4 *)0x0) & ~param_2) == 0) {
        return uVar1;
      }
      *param_8 = local_5c[0xb];
      return uVar1;
    }
    pcVar3 = (code *)param_1[4];
  }
  uVar1 = (*pcVar3)(1,param_3,param_4,param_5,param_1[5],0,param_6,param_7,&local_58);
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = local_58;
  }
  return uVar1;
}
