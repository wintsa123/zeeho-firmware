// 功能：实现 MID_DISP_SetDispEnableEx：初始化、分配或创建对象并建立所需关联；调用 __android_log_print、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
// 名称：MID_DISP_SetDispEnableEx
// 地址：0x12aac
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetDispEnableEx(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 local_14;
  undefined2 local_13;
  undefined1 local_11;

  local_13 = 0;
  local_11 = 0;
  local_1c = 0x26;
  local_14 = (undefined1)param_2;
  uStack_18 = param_1;
  __android_log_print(3,"DispMiddleware","dInstId=0x%x\n",param_1);
  __android_log_print(3,"DispMiddleware","bEnable=0x%x\n",param_2);
  iVar1 = IPC_FunctionCall(9,&local_1c,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
