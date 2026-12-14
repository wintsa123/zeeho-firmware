// 功能：实现 MID_DISP_Get_Video_FCA：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。
// 名称：MID_DISP_Get_Video_FCA
// 地址：0x13338
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Get_Video_FCA(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined2 local_1c;
  undefined2 uStack_1a;

  local_24 = 0;
  local_2c = 0x3a;
  uStack_20 = 0;
  local_1c = 0;
  uStack_1a = 0;
  uStack_28 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_2c,0x14);
  if (iVar1 == 0) {
    *param_2 = local_24;
    param_2[1] = uStack_20;
    *(undefined2 *)(param_2 + 2) = local_1c;
    __android_log_print(3,"DispMiddleware","Get video ID=%d\n",param_1);
    __android_log_print(3,"DispMiddleware","Get hue=%d\n",*(undefined2 *)param_2);
    __android_log_print(3,"DispMiddleware","Get satsin=0x%x\n",*(undefined2 *)((int)param_2 + 2));
    __android_log_print(3,"DispMiddleware","Get satcos=0x%x\n",*(undefined2 *)(param_2 + 1));
    __android_log_print(3,"DispMiddleware","Get saturation=%d\n",*(undefined1 *)((int)param_2 + 7));
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
