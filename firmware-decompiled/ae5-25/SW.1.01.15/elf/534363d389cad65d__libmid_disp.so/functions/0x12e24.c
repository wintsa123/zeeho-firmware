// 功能：实现 MID_PQ_Entry：处理相关业务逻辑；调用 memcpy、IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
// 名称：MID_PQ_Entry
// 地址：0x12e24
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

undefined4 MID_PQ_Entry(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_354;
  undefined1 auStack_350 [11];
  char local_345;

  local_354 = param_1;
  memcpy(auStack_350,param_1,0x340);
  iVar1 = IPC_FunctionCall(7,&local_354,0x340);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (local_345 == '\0') {
      __android_log_print(4,"DispMiddleware","Enter read function switch\n");
      memcpy(local_354,auStack_350,0x340);
      uVar2 = 0;
    }
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
    uVar2 = 1;
  }
  return uVar2;
}
