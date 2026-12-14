// 功能：实现 MID_DISP_DisableOsdScaling：清理、释放相关资源或注销对象；调用 __android_log_print、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
// 名称：MID_DISP_DisableOsdScaling
// 地址：0x12488
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_DisableOsdScaling(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 local_18;
  undefined4 uStack_10;

  local_18 = 0;
  uStack_10 = param_3;
  __android_log_print(3,"DispMiddleware","Disable window=0x%x\n",param_1);
  local_18 = CONCAT44(param_1,0x15);
  iVar1 = IPC_FunctionCall(9,&local_18,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
